/*
 * XREFs of IoReadPartitionTable
 * Callers:
 *     DifIoReadPartitionTableWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Allocate@SC_ENV@@SAPEAX_KKEK@Z
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 */

NTSTATUS __stdcall IoReadPartitionTable(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        BOOLEAN ReturnRecognizedPartitions,
        struct _DRIVE_LAYOUT_INFORMATION **PartitionBuffer)
{
  _QWORD *v6; // r9
  struct _DEVICE_OBJECT *v7; // r10
  int v8; // edi
  int PartitionTable; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  _DWORD *v12; // rbx
  SIZE_T v13; // rbp
  struct _DRIVE_LAYOUT_INFORMATION *v14; // rax
  __int64 v15; // r9
  unsigned int v16; // eax
  int v17; // edx
  struct _DRIVE_LAYOUT_INFORMATION *v18; // rdx
  __int64 v19; // r8
  PVOID P; // [rsp+20h] [rbp-1E8h] BYREF
  _QWORD v22[50]; // [rsp+30h] [rbp-1D8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v22);
  v22[49] = 0LL;
  v22[0] = &NT_DISK::`vftable';
  P = 0LL;
  *v6 = 0LL;
  v8 = NT_DISK::Initialize((NT_DISK *)v22, v7);
  if ( v8 >= 0 )
  {
    PartitionTable = SC_DISK::ReadPartitionTable((SC_DISK *)v22, (struct SC_DISK_LAYOUT **)&P);
    v12 = P;
    v8 = PartitionTable;
    if ( PartitionTable >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v8 = -1073741637;
      }
      else
      {
        v13 = (unsigned int)(144 * *((_DWORD *)P + 1) + 48);
        v14 = (struct _DRIVE_LAYOUT_INFORMATION *)SC_ENV::Allocate(v13, v10, v11, 0);
        *PartitionBuffer = v14;
        if ( v14 )
        {
          memset_0(v14, 0, v13);
          v15 = 0LL;
          *(_DWORD *)*PartitionBuffer = v12[1];
          for ( *((_DWORD *)*PartitionBuffer + 1) = v12[2]; (unsigned int)v15 < v12[1]; v15 = (unsigned int)(v15 + 1) )
          {
            if ( ReturnRecognizedPartitions )
            {
              v16 = LOBYTE(v12[36 * v15 + 20]);
              if ( (unsigned __int8)v16 <= 0xFu )
              {
                v17 = 32801;
                if ( _bittest(&v17, v16) )
                {
                  continue;
                }
              }
            }
            v18 = *PartitionBuffer;
            v19 = 32LL * (unsigned int)v15;
            *(_QWORD *)((char *)v18 + v19 + 8) = *(_QWORD *)&v12[36 * v15 + 14];
            *(_QWORD *)((char *)v18 + v19 + 16) = *(_QWORD *)&v12[36 * v15 + 16];
            *(_DWORD *)((char *)v18 + v19 + 24) = v12[36 * v15 + 21];
            *(_DWORD *)((char *)v18 + v19 + 28) = v12[36 * v15 + 18];
            *((_BYTE *)v18 + v19 + 32) = v12[36 * v15 + 20];
            *((_BYTE *)v18 + v19 + 33) = BYTE1(v12[36 * v15 + 20]);
            *((_BYTE *)v18 + v19 + 34) = BYTE2(v12[36 * v15 + 20]);
            *((_BYTE *)v18 + v19 + 35) = v12[36 * v15 + 19];
          }
        }
        else
        {
          v8 = -1073741670;
        }
      }
    }
    if ( v12 )
    {
      ExFreePoolWithTag(v12, 0);
    }
  }
  v22[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v22);
  return v8;
}
