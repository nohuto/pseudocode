/*
 * XREFs of ?PrepareDriveLayoutExGpt@PM_DRIVE@@QEAAJPEAPEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x1C001B7B0
 * Callers:
 *     PmCreateSpacesMetadata @ 0x1C001BE38 (PmCreateSpacesMetadata.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002570 (PmGetDriveLayoutEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0004C70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0004FC0 (memset.c)
 *     RtlStringCbCopyW @ 0x1C00089E0 (RtlStringCbCopyW.c)
 *     PmCreateDisk @ 0x1C001B0D8 (PmCreateDisk.c)
 */

__int64 __fastcall PM_DRIVE::PrepareDriveLayoutExGpt(PDEVICE_OBJECT **this, struct _DRIVE_LAYOUT_INFORMATION_EX **a2)
{
  NTSTATUS Disk; // ebx
  _OWORD *PoolWithTag; // rax
  _OWORD *v6; // rbp
  __int64 v7; // rdx
  _OWORD *v8; // rax
  _OWORD *v9; // rcx
  __int128 v10; // xmm1
  int DriveLayout; // eax
  _OWORD *v12; // rsi
  _OWORD *v13; // rax
  _OWORD *v14; // rdi
  size_t v15; // rdx
  struct _CREATE_DISK v17[2]; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+80h] [rbp+18h] BYREF

  P = 0LL;
  v17[0].Mbr.Signature = 0;
  *(_OWORD *)&v17[0].Gpt.DiskId.Data2 = 0uLL;
  v17[0].PartitionStyle = PARTITION_STYLE_GPT;
  Disk = ExUuidCreate(&v17[0].Gpt.DiskId);
  if ( Disk >= 0 )
  {
    Disk = PmCreateDisk(this[18], v17);
    if ( Disk >= 0 )
    {
      PoolWithTag = ExAllocatePoolWithTag(PagedPool, *((unsigned int *)this + 8), 0x42496D50u);
      v6 = PoolWithTag;
      if ( PoolWithTag )
      {
        Disk = ((__int64 (__fastcall *)(PDEVICE_OBJECT **, _QWORD, _QWORD, PVOID))(*this)[1])(
                 this,
                 0LL,
                 *((unsigned int *)this + 8),
                 PoolWithTag);
        if ( Disk >= 0 )
        {
          v7 = 3LL;
          v8 = &x86BootCode;
          v9 = v6;
          do
          {
            *v9 = *v8;
            v9[1] = v8[1];
            v9[2] = v8[2];
            v9[3] = v8[3];
            v9[4] = v8[4];
            v9[5] = v8[5];
            v9[6] = v8[6];
            v9 += 8;
            v10 = v8[7];
            v8 += 8;
            *(v9 - 1) = v10;
            --v7;
          }
          while ( v7 );
          *v9 = *v8;
          v9[1] = v8[1];
          v9[2] = v8[2];
          *((_QWORD *)v9 + 6) = *((_QWORD *)v8 + 6);
          Disk = ((__int64 (__fastcall *)(PDEVICE_OBJECT **, _QWORD, _QWORD, _OWORD *))(*this)[2])(
                   this,
                   0LL,
                   *((unsigned int *)this + 8),
                   v6);
          if ( Disk >= 0 )
          {
            DriveLayout = PmGetDriveLayoutEx((struct _DEVICE_EXTENSION *)this[18], &P);
            v12 = P;
            Disk = DriveLayout;
            if ( DriveLayout >= 0 )
            {
              if ( *((_QWORD *)P + 4) >= 0x8000000uLL )
              {
                v13 = ExAllocatePoolWithTag((POOL_TYPE)512, 0xC0uLL, 0x42496D50u);
                v14 = v13;
                if ( v13 )
                {
                  *v13 = *v12;
                  v13[1] = v12[1];
                  v13[2] = v12[2];
                  *((_DWORD *)v13 + 1) = 1;
                  memset(v13 + 3, 0, 0x90uLL);
                  *((_DWORD *)v14 + 12) = 1;
                  *((_QWORD *)v14 + 7) = *((_QWORD *)v12 + 3);
                  *((_QWORD *)v14 + 8) = 0x8000000LL;
                  *((_BYTE *)v14 + 76) = 1;
                  v14[5] = PARTITION_MSFT_RESERVED_GUID;
                  RtlStringCbCopyW((NTSTRSAFE_PWSTR)v14 + 60, v15, L"Microsoft reserved partition");
                  Disk = ExUuidCreate((UUID *)v14 + 6);
                  if ( Disk >= 0 )
                  {
                    *a2 = (struct _DRIVE_LAYOUT_INFORMATION_EX *)v14;
                    v14 = 0LL;
                  }
                  if ( v14 )
                    ExFreePoolWithTag(v14, 0);
                }
                else
                {
                  Disk = -1073741670;
                }
              }
              else
              {
                Disk = -1070071789;
              }
            }
            if ( v12 )
              ExFreePoolWithTag(v12, 0);
          }
        }
        ExFreePoolWithTag(v6, 0);
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  return (unsigned int)Disk;
}
