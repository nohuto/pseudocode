/*
 * XREFs of WheaPageOfflineAndPersist
 * Callers:
 *     WheapWmiExecuteMethod
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     WheaAttemptRowOffline
 *     WheaGetNotifyAllOfflinesPolicy
 *     WheapAttemptPhysicalPageOffline
 *     WheapOfflinePage
 *     WheapOfflineRow
 */

__int64 __fastcall WheaPageOfflineAndPersist(__int64 a1)
{
  unsigned __int8 v2; // al
  unsigned int v3; // edi
  _WHEA_RECOVERY_CONTEXT *Pool2; // rbp
  char v6; // al
  char v7; // cl
  int v8; // ecx
  __int128 v9; // xmm1
  unsigned int v10; // eax
  ULONG v11; // r14d
  unsigned int v12; // r15d
  unsigned __int64 v13; // rbx
  __int128 v14; // [rsp+40h] [rbp-68h] BYREF
  __int128 v15; // [rsp+50h] [rbp-58h]
  int v16; // [rsp+60h] [rbp-48h]

  v16 = 0;
  v2 = *(_BYTE *)(a1 + 56);
  v14 = 0LL;
  v15 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    if ( (v2 & 2) != 0 )
    {
      return (unsigned int)-1073741811;
    }
LABEL_6:
    if ( v2 >= 8u )
    {
      return (unsigned int)-1073741811;
    }
    Pool2 = (_WHEA_RECOVERY_CONTEXT *)ExAllocatePool2(POOL_FLAG_PAGED, 0x1830uLL, 'aehW');
    if ( !Pool2 )
    {
      return (unsigned int)-1073741670;
    }
    v6 = *(_BYTE *)(a1 + 56);
    v3 = 0;
    v7 = v6 & 1;
    if ( (v6 & 2) != 0 )
    {
      if ( !v7 )
      {
        v8 = *(_DWORD *)(a1 + 52);
        v16 = v8;
        v9 = *(_OWORD *)(a1 + 36);
        v14 = *(_OWORD *)(a1 + 20);
        v15 = v9;
        if ( !v8 )
        {
          goto LABEL_14;
        }
        if ( v8 == 1 )
        {
          goto LABEL_17;
        }
        if ( (unsigned int)(v8 - 2) <= 1 )
        {
LABEL_14:
          if ( ((v8 - 1) & 0xFFFFFFFD) != 0 )
          {
            if ( (v8 & 0xFFFFFFFD) != 0 )
            {
LABEL_30:
              ExFreePoolWithTag(Pool2, 'aehW');
              return v3;
            }
            v10 = WheapOfflinePage((__int64)&v14, (__int64)Pool2);
LABEL_18:
            v3 = v10;
            goto LABEL_30;
          }
LABEL_17:
          v10 = WheapOfflineRow(&v14, Pool2);
          goto LABEL_18;
        }
LABEL_29:
        v3 = -1073741811;
        goto LABEL_30;
      }
    }
    else if ( !v7 )
    {
      goto LABEL_29;
    }
    if ( (v6 & 6) == 4 )
    {
      v11 = *(_DWORD *)(a1 + 16);
      if ( v11 == 1 )
      {
        WheapAttemptPhysicalPageOffline(
          *(LARGE_INTEGER *)(a1 + 8),
          *(__int64 *)(a1 + 8) >> 12,
          0LL,
          1,
          0,
          0,
          0,
          (__int64)Pool2);
      }
      else if ( WheaGetNotifyAllOfflinesPolicy() && *(_BYTE *)off_140E096F8 )
      {
        WheaAttemptRowOffline(*(__int64 *)(a1 + 8) >> 12, 0LL, v11, Pool2);
      }
      else
      {
        v12 = 0;
        v13 = *(__int64 *)(a1 + 8) >> 12;
        if ( v11 )
        {
          do
          {
            WheapAttemptPhysicalPageOffline((LARGE_INTEGER)(v13 << 12), v13, 0LL, 1, 0, 0, 0, (__int64)Pool2);
            ++v13;
            ++v12;
          }
          while ( v12 < *(_DWORD *)(a1 + 16) );
        }
      }
      goto LABEL_30;
    }
    goto LABEL_29;
  }
  if ( (v2 & 2) != 0 )
  {
    goto LABEL_6;
  }
  return (unsigned int)-1073741811;
}
