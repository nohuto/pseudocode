/*
 * XREFs of ?_ValidateSignatureOfCacheItems@CCacheInstance@@AEAAJXZ @ 0x1800A6770
 * Callers:
 *     ?_ValidateCacheObject@CCacheInstance@@AEAAJXZ @ 0x1800A6160 (-_ValidateCacheObject@CCacheInstance@@AEAAJXZ.c)
 * Callees:
 *     ?GetAppCount@CCacheInstance@@QEBAHXZ @ 0x1800A601C (-GetAppCount@CCacheInstance@@QEBAHXZ.c)
 *     ?GetShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800A69E0 (-GetShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CCacheInstance::_ValidateSignatureOfCacheItems(CCacheInstance *this)
{
  __int64 v1; // r15
  int v3; // ebx
  int v4; // esi
  __int64 v5; // rdi
  int ShortcutCount; // eax
  __int64 v7; // rbp
  __int64 v8; // r8
  _DWORD *v9; // rax
  __int64 v10; // rcx
  int v11; // edx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rcx
  unsigned int v15; // ecx
  _DWORD *v16; // rax
  __int64 v17; // rdi
  int AppCount; // eax
  __int64 v19; // rsi
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  _DWORD *v24; // rax
  int v25; // esi
  int v26; // ebp
  __int64 v27; // rdi
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  _DWORD *v31; // rax
  int v32; // edi
  int v33; // ebp
  __int64 v34; // rsi
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // ecx
  _DWORD *v38; // rax
  int v40; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = *((_QWORD *)this + 2);
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  ShortcutCount = CCacheInstance::GetShortcutCount(this);
  v7 = ShortcutCount;
  if ( ShortcutCount <= 0 )
  {
LABEL_22:
    v17 = 0LL;
    AppCount = CCacheInstance::GetAppCount(this);
    v19 = AppCount;
    if ( AppCount <= 0 )
    {
LABEL_34:
      if ( v3 >= 0 )
      {
        v25 = 0;
        v26 = *(_DWORD *)(*((_QWORD *)this + 4) + 64LL);
        if ( v26 <= 0 )
        {
LABEL_48:
          if ( v3 >= 0 )
          {
            v32 = 0;
            v33 = *(_DWORD *)(*((_QWORD *)this + 4) + 56LL);
            if ( v33 > 0 )
            {
              v34 = 0LL;
              do
              {
                if ( v3 < 0 )
                  break;
                v35 = *(unsigned int *)(*((_QWORD *)this + 4) + 52LL);
                v36 = (_DWORD)v35 == -1 ? 0LL : v1 + v35;
                v37 = *(_DWORD *)(v34 + v36);
                if ( v37 != -1 )
                {
                  v38 = (_DWORD *)(v1 + v37);
                  if ( v38 )
                  {
                    if ( *v38 == 11316230 )
                    {
                      v3 = 0;
                    }
                    else
                    {
                      v3 = -2147467259;
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        (void *)0x650,
                        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                        (const char *)0x80004005LL,
                        v40);
                    }
                  }
                }
                ++v32;
                v34 += 4LL;
              }
              while ( v32 < v33 );
            }
          }
        }
        else
        {
          v27 = 0LL;
          while ( v3 >= 0 )
          {
            v28 = *(unsigned int *)(*((_QWORD *)this + 4) + 60LL);
            if ( (_DWORD)v28 == -1 )
              v29 = 0LL;
            else
              v29 = v1 + v28;
            v30 = *(unsigned int *)(v27 + v29);
            if ( (_DWORD)v30 == -1 )
              v31 = 0LL;
            else
              v31 = (_DWORD *)(v1 + v30);
            if ( *v31 == 11316237 )
            {
              v3 = 0;
            }
            else
            {
              v3 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x644,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v40);
            }
            ++v25;
            v27 += 4LL;
            if ( v25 >= v26 )
              goto LABEL_48;
          }
        }
      }
    }
    else
    {
      while ( v3 >= 0 )
      {
        v20 = *((_QWORD *)this + 2);
        v21 = *(unsigned int *)(*((_QWORD *)this + 4) + 36LL);
        if ( (_DWORD)v21 == -1 )
          v22 = 0LL;
        else
          v22 = v20 + v21;
        v23 = *(unsigned int *)(v22 + 4 * v17);
        if ( (_DWORD)v23 == -1 )
          v24 = 0LL;
        else
          v24 = (_DWORD *)(v20 + v23);
        if ( *v24 == 11316234 )
        {
          v3 = 0;
        }
        else
        {
          v3 = -2147467259;
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x63A,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)0x80004005LL,
            v40);
        }
        if ( ++v17 >= v19 )
          goto LABEL_34;
      }
    }
  }
  else
  {
    while ( v3 >= 0 )
    {
      v8 = *((_QWORD *)this + 2);
      v9 = 0LL;
      if ( v5 >= 0 )
      {
        v10 = *((_QWORD *)this + 4);
        v11 = v10 ? *(_DWORD *)(v10 + 48) : 0;
        if ( v4 < v11 )
        {
          v12 = *(unsigned int *)(v10 + 44);
          if ( (_DWORD)v12 == -1 )
            v13 = 0LL;
          else
            v13 = v8 + v12;
          v14 = *(unsigned int *)(v13 + 4 * v5);
          if ( (_DWORD)v14 == -1 )
            v9 = 0LL;
          else
            v9 = (_DWORD *)(v8 + v14);
        }
      }
      if ( *v9 == 11316229 )
      {
        v15 = v9[5];
        v3 = 0;
        if ( v15 != -1 )
        {
          v16 = (_DWORD *)(v1 + v15);
          if ( v16 )
          {
            if ( *v16 != 11316231 )
            {
              v3 = -2147467259;
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x630,
                (unsigned int)"shell\\shell32\\appresolvercache.cpp",
                (const char *)0x80004005LL,
                v40);
            }
          }
        }
      }
      else
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x62A,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)0x80004005LL,
          v40);
        v3 = -2147467259;
      }
      ++v4;
      if ( ++v5 >= v7 )
      {
        if ( v3 < 0 )
          return (unsigned int)v3;
        goto LABEL_22;
      }
    }
  }
  return (unsigned int)v3;
}
