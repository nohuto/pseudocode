/*
 * XREFs of DpiProcessMiracastNotifyInterrupt
 * Callers:
 *     DxgNotifyInterruptCB
 * Callees:
 *     ?RemoveHead@MIRACAST_CHUNK_LIST@@QEAAPEAUMIRACAST_CHUNK@@XZ
 *     McTemplateK0xqqqqqqqq_EtwWriteTransfer
 *     memmove
 */

void __fastcall DpiProcessMiracastNotifyInterrupt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v5; // ebp
  struct MIRACAST_CHUNK *v6; // rax
  struct MIRACAST_CHUNK *v7; // rsi
  __int64 v8; // rax
  struct MIRACAST_CHUNK **v9; // rcx

  v3 = *(_QWORD *)(a1 + 64);
  if ( !v3 || *(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 2 )
  {
    v5 = -1073741811;
    WdLogSingleEntry2(2LL, *(_QWORD *)(a1 + 64), -1073741811LL);
    WdLogGlobalForLineNumber = 8047;
    goto LABEL_19;
  }
  v5 = 0;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateK0xqqqqqqqq_EtwWriteTransfer(
      *(_QWORD *)(a2 + 24) >> 40,
      a2,
      a3,
      *(_QWORD *)(v3 + 3376),
      *(_DWORD *)(a2 + 8),
      *(_DWORD *)(a2 + 16),
      *(_DWORD *)(a2 + 24),
      *(_QWORD *)(a2 + 24) >> 40,
      *(_DWORD *)(a2 + 32),
      *(_DWORD *)(a2 + 36),
      *(_DWORD *)(a2 + 48),
      *(_DWORD *)(a2 + 52));
  }
  if ( *(_QWORD *)(v3 + 3368) && !*(_BYTE *)(v3 + 3385) )
  {
    if ( *(_DWORD *)(a2 + 8) != *(_DWORD *)(v3 + 3360) )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(2LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8087;
LABEL_10:
      *(_BYTE *)(v3 + 3385) = 1;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a2 + 48) > *(_DWORD *)(v3 + 3352) )
    {
      v5 = -1073741811;
      WdLogSingleEntry2(2LL, v3, -1073741811LL);
      WdLogGlobalForLineNumber = 8100;
      goto LABEL_10;
    }
    v6 = MIRACAST_CHUNK_LIST::RemoveHead(*(MIRACAST_CHUNK_LIST **)(v3 + 3392));
    v7 = v6;
    if ( v6 )
    {
      *((_OWORD *)v6 + 1) = *(_OWORD *)(a2 + 16);
      *((_QWORD *)v6 + 4) = *(_QWORD *)(a2 + 32);
      *((_DWORD *)v6 + 10) = *(_DWORD *)(a2 + 48);
      memmove((char *)v6 + 44, *(const void **)(a2 + 40), *(unsigned int *)(a2 + 48));
      v8 = *(_QWORD *)(v3 + 3400);
      v9 = *(struct MIRACAST_CHUNK ***)(v8 + 8);
      if ( *v9 != (struct MIRACAST_CHUNK *)v8 )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v7 = v8;
      *((_QWORD *)v7 + 1) = v9;
      *v9 = v7;
      *(_QWORD *)(v8 + 8) = v7;
      ++*(_DWORD *)(v8 + 16);
    }
    else
    {
      WdLogSingleEntry1(3LL, v3);
      WdLogGlobalForLineNumber = 8119;
      v5 = -1073741801;
      *(_BYTE *)(v3 + 3384) = 1;
    }
  }
LABEL_19:
  *(_DWORD *)(a2 + 52) = v5;
}
