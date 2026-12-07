/*
 * XREFs of VidMmGetResourcePoolInformation
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOEXPUSHLOCKSHARED@@QEAA@QEAU_EX_PUSH_LOCK@@@Z
 *     ??1DXGAUTOEXPUSHLOCK@@QEAA@XZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 */

void __fastcall VidMmGetResourcePoolInformation(int *a1)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  _BYTE v5[40]; // [rsp+20h] [rbp-28h] BYREF

  DXGAUTOEXPUSHLOCKSHARED::DXGAUTOEXPUSHLOCKSHARED(
    (DXGAUTOEXPUSHLOCKSHARED *)v5,
    (struct _EX_PUSH_LOCK *const)&VIDMM_PARTITION::_PartitionLock);
  if ( DXGPROCESS::GetCurrent() )
  {
    v2 = *((_QWORD *)DXGPROCESS::GetCurrent() + 8);
    if ( v2 )
    {
      v2 = *(_QWORD *)(v2 + 8);
    }
    if ( v2 )
    {
      v3 = *(_QWORD *)(v2 + 360);
      if ( !*(_DWORD *)(*(_QWORD *)(v3 + 40) + 96LL) )
      {
        v4 = *a1 | 1;
        *a1 = v4;
        if ( *(_QWORD *)(v3 + 48) )
        {
          *a1 = v4 | 2;
        }
      }
    }
  }
  DXGAUTOEXPUSHLOCK::~DXGAUTOEXPUSHLOCK((DXGAUTOEXPUSHLOCK *)v5);
}
