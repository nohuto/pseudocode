/*
 * XREFs of BiGetDriveLayoutBlock
 * Callers:
 *     BiEnumerateDiskPartitions
 *     BiGetNtPartitionPathCallback
 * Callees:
 *     BiGetDriveLayoutInformation
 *     BiGetPhysicalDriveName
 *     ExFreePoolWithTag
 */

__int64 __fastcall BiGetDriveLayoutBlock(const WCHAR *a1, _QWORD *a2, __int64 a3)
{
  int DriveLayoutInformation; // edi
  _DWORD *v7; // rax
  PVOID P; // [rsp+58h] [rbp+10h] BYREF

  P = 0LL;
  *a2 = 0LL;
  if ( a3 )
  {
    *(_OWORD *)a3 = 0LL;
    *(_OWORD *)(a3 + 16) = 0LL;
    *(_QWORD *)(a3 + 32) = 0LL;
  }
  DriveLayoutInformation = BiGetDriveLayoutInformation(a1, a2);
  if ( DriveLayoutInformation >= 0
    || (DriveLayoutInformation = BiGetPhysicalDriveName(a1, (wchar_t **)&P), DriveLayoutInformation >= 0)
    && (DriveLayoutInformation = BiGetDriveLayoutInformation((PCWSTR)P, a2),
        ExFreePoolWithTag(P, 'KDCB'),
        DriveLayoutInformation >= 0) )
  {
    if ( !a3 )
    {
      return (unsigned int)DriveLayoutInformation;
    }
    v7 = (_DWORD *)*a2;
    *(_DWORD *)a3 = 0;
    if ( !*v7 )
    {
      *(_DWORD *)(a3 + 4) = 1;
      *(_DWORD *)(a3 + 8) = v7[2];
      return (unsigned int)DriveLayoutInformation;
    }
    if ( *v7 == 1 )
    {
      *(_DWORD *)(a3 + 4) = 0;
      *(_OWORD *)(a3 + 8) = *(_OWORD *)(v7 + 2);
      return (unsigned int)DriveLayoutInformation;
    }
    DriveLayoutInformation = -1073741811;
  }
  if ( *a2 )
  {
    ExFreePoolWithTag((PVOID)*a2, 'KDCB');
    *a2 = 0LL;
  }
  return (unsigned int)DriveLayoutInformation;
}
