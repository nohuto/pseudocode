/*
 * XREFs of BiEnumerateDiskPartitions
 * Callers:
 *     BiResolveLocate
 *     BiResolveLocateFileCallback
 * Callees:
 *     __security_check_cookie
 *     BiGetDriveLayoutBlock
 *     BiLogMessage
 *     BiResolveLocatePartitionCallback
 *     ExFreePoolWithTag
 *     swprintf_s
 */

__int64 __fastcall BiEnumerateDiskPartitions(unsigned int a1, __int64 a2, __int64 a3)
{
  int DriveLayoutBlock; // eax
  _DWORD *v6; // rbx
  unsigned int v7; // ebp
  __int64 v8; // rdi
  __int64 v10; // [rsp+20h] [rbp-C8h]
  PVOID P[2]; // [rsp+30h] [rbp-B8h] BYREF
  wchar_t Dst[56]; // [rsp+40h] [rbp-A8h] BYREF

  P[0] = 0LL;
  swprintf_s(Dst, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", a1, 0LL);
  DriveLayoutBlock = BiGetDriveLayoutBlock(Dst, P, 0LL);
  v6 = P[0];
  v7 = DriveLayoutBlock;
  if ( DriveLayoutBlock >= 0 )
  {
    v8 = 0LL;
    if ( *((_DWORD *)P[0] + 1) )
    {
      do
      {
        if ( v6[36 * v8 + 18] )
        {
          LODWORD(v10) = v6[36 * v8 + 18];
          swprintf_s(Dst, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", a1, v10);
          if ( BiResolveLocatePartitionCallback(Dst, a1, (unsigned int)v6[36 * v8 + 18], a3) )
          {
            break;
          }
        }
        v8 = (unsigned int)(v8 + 1);
      }
      while ( (unsigned int)v8 < v6[1] );
    }
  }
  else
  {
    BiLogMessage(
      3LL,
      (__int64)L"BiEnumerateDiskPartitions: Failed to get DriveLayout for %ws. Status: %x",
      (__int64)Dst,
      (unsigned int)DriveLayoutBlock);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 'KDCB');
  }
  return v7;
}
