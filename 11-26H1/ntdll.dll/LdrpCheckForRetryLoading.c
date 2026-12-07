/*
 * XREFs of LdrpCheckForRetryLoading
 * Callers:
 *     LdrpMapDllNtFileName
 *     LdrpMinimalMapModule
 * Callees:
 *     RtlCompareUnicodeStrings
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlRbInsertNodeEx
 */

char __fastcall LdrpCheckForRetryLoading(__int64 a1, char a2)
{
  char v2; // bp
  __int64 v5; // r14
  $7D93978C745EB1C2D28075BAF55422B4 v6; // al
  unsigned __int64 Root; // rbx
  unsigned __int64 v8; // rdi
  int v9; // ebx
  LONG v10; // eax
  unsigned __int64 v11; // rax
  BOOLEAN v12; // r8
  int v13; // edi
  LONG v14; // eax
  unsigned __int64 v15; // rax
  _QWORD *v16; // rcx

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 176) && (*(_DWORD *)(a1 + 32) & 0x4100000) == 0 )
  {
    v5 = *(_QWORD *)(a1 + 56);
    RtlEnterCriticalSection(&LdrpWorkQueueLock);
    v6 = LdrpRetryingModuleIndex.0;
    Root = (unsigned __int64)LdrpRetryingModuleIndex.Root;
    if ( (*(_BYTE *)&LdrpRetryingModuleIndex.0 & 1) != 0 )
    {
      if ( LdrpRetryingModuleIndex.Root )
      {
        v8 = (unsigned __int64)&LdrpRetryingModuleIndex ^ (unsigned __int64)LdrpRetryingModuleIndex.Root;
      }
      else
      {
        v8 = 0LL;
      }
    }
    else
    {
      v8 = (unsigned __int64)LdrpRetryingModuleIndex.Root;
    }
    if ( v8 )
    {
      v9 = *(_BYTE *)&LdrpRetryingModuleIndex.0 & 1;
      do
      {
        v10 = *(_DWORD *)(v8 + 40) - *(_DWORD *)(v5 + 264);
        if ( !v10 )
        {
          v10 = RtlCompareUnicodeStrings(
                  *(PCWCH *)(v8 - 144),
                  (unsigned __int64)*(unsigned __int16 *)(v8 - 152) >> 1,
                  *(PCWCH *)(v5 + 80),
                  (unsigned __int64)*(unsigned __int16 *)(v5 + 72) >> 1,
                  1u);
        }
        if ( v10 >= 0 )
        {
          if ( v10 <= 0 )
          {
            break;
          }
          v11 = *(_QWORD *)(v8 + 8);
        }
        else
        {
          v11 = *(_QWORD *)v8;
        }
        if ( v9 && v11 )
        {
          v8 ^= v11;
        }
        else
        {
          v8 = v11;
        }
      }
      while ( v8 );
      if ( v8 )
      {
        goto LABEL_36;
      }
      v6 = LdrpRetryingModuleIndex.0;
      Root = (unsigned __int64)LdrpRetryingModuleIndex.Root;
    }
    if ( !a2 )
    {
LABEL_39:
      RtlLeaveCriticalSection(&LdrpWorkQueueLock);
      return v2;
    }
    if ( (*(_BYTE *)&v6 & 1) != 0 && Root )
    {
      Root ^= (unsigned __int64)&LdrpRetryingModuleIndex;
    }
    v12 = 0;
    if ( Root )
    {
      v13 = *(_BYTE *)&v6 & 1;
      while ( 1 )
      {
        v14 = *(_DWORD *)(Root + 40) - *(_DWORD *)(v5 + 264);
        if ( !v14 )
        {
          v14 = RtlCompareUnicodeStrings(
                  *(PCWCH *)(Root - 144),
                  (unsigned __int64)*(unsigned __int16 *)(Root - 152) >> 1,
                  *(PCWCH *)(v5 + 80),
                  (unsigned __int64)*(unsigned __int16 *)(v5 + 72) >> 1,
                  1u);
        }
        if ( v14 >= 0 )
        {
          v15 = *(_QWORD *)(Root + 8);
          if ( v13 )
          {
            if ( !v15 )
            {
LABEL_34:
              v12 = 1;
              break;
            }
            v15 ^= Root;
          }
          if ( !v15 )
          {
            goto LABEL_34;
          }
        }
        else
        {
          v15 = *(_QWORD *)Root;
          if ( v13 )
          {
            if ( !v15 )
            {
              goto LABEL_43;
            }
            v15 ^= Root;
          }
          if ( !v15 )
          {
LABEL_43:
            v12 = 0;
            break;
          }
        }
        Root = v15;
      }
    }
    RtlRbInsertNodeEx(&LdrpRetryingModuleIndex, (PRTL_BALANCED_NODE)Root, v12, (PRTL_BALANCED_NODE)(v5 + 224));
LABEL_36:
    *(_DWORD *)(a1 + 32) |= 0x100000u;
    v16 = (_QWORD *)qword_1801C8698;
    if ( *(__int64 **)qword_1801C8698 != &LdrpRetryQueue )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(a1 + 72) = qword_1801C8698;
    *(_QWORD *)(a1 + 64) = &LdrpRetryQueue;
    v2 = 1;
    *v16 = a1 + 64;
    qword_1801C8698 = a1 + 64;
    goto LABEL_39;
  }
  return v2;
}
