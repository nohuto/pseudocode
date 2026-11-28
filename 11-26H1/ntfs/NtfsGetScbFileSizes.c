/*
 * XREFs of NtfsGetScbFileSizes @ 0x14015AE14
 * Callers:
 *     NtfsCommonRead @ 0x140019640 (NtfsCommonRead.c)
 *     NtfsCommonWrite @ 0x140026524 (NtfsCommonWrite.c)
 *     NtfsPrepareMdlWriteA @ 0x1400DD210 (NtfsPrepareMdlWriteA.c)
 *     NtfsIssueBypassIo @ 0x14015A850 (NtfsIssueBypassIo.c)
 *     NtfsCopyWriteA @ 0x14015AEF0 (NtfsCopyWriteA.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsGetScbFileSizes(__int64 a1, _QWORD *a2, char a3)
{
  unsigned int *v5; // rsi
  int v6; // ebp
  __int64 v7; // r14
  __int64 result; // rax
  signed __int32 v9[10]; // [rsp+0h] [rbp-28h] BYREF

  if ( a3 )
  {
    *a2 = *(_QWORD *)(a1 + 472);
    a2[1] = *(_QWORD *)(a1 + 32);
    result = *(_QWORD *)(a1 + 40);
    a2[2] = result;
  }
  else
  {
    v5 = (unsigned int *)(a1 + 160);
    v6 = *(_DWORD *)(a1 + 160);
    v7 = a1 + 120;
    if ( (v6 & 1) != 0 )
      goto LABEL_6;
    while ( 1 )
    {
      *a2 = *(_QWORD *)(a1 + 472);
      a2[1] = *(_QWORD *)(a1 + 32);
      a2[2] = *(_QWORD *)(a1 + 40);
      if ( a3 )
        break;
      _InterlockedOr(v9, 0);
      result = *v5;
      if ( v6 == (_DWORD)result )
        return result;
      v6 = 1;
      v7 = a1 + 120;
LABEL_6:
      FsRtlAcquireHeaderMutex(v7, v5);
      a3 = 1;
    }
    return FsRtlReleaseHeaderMutex(v7, v5);
  }
  return result;
}
