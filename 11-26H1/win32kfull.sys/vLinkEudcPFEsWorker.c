/*
 * XREFs of vLinkEudcPFEsWorker
 * Callers:
 *     vLinkEudcPFEs
 * Callees:
 *     ?bCheckFamilyName@PFEOBJ@@QEAAHPEBGHPEAH@Z
 *     ?FindBaseFontEntry@@YAPEAU_FLENTRY@@PEBG@Z
 *     ?pwszFamilyNameAlias@PFEOBJ@@QEAAPEAGPEAH@Z
 */

__int64 __fastcall vLinkEudcPFEsWorker(__int64 a1, __int64 *a2)
{
  __int64 v2; // r8
  __int64 result; // rax
  unsigned int v6; // edi
  __int64 v7; // rbx
  __int64 v8; // rcx
  wchar_t *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // [rsp+58h] [rbp+10h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v2 = *a2;
  result = *(unsigned int *)(*a2 + 52);
  if ( (result & 8) == 0 )
  {
    v6 = 0;
    if ( *(_DWORD *)(v2 + 216) )
    {
      do
      {
        v7 = *(_QWORD *)(v2 + 8LL * v6 + 224);
        v14 = v7;
        if ( v7 )
        {
          if ( a1 )
          {
            result = PFEOBJ::bCheckFamilyName((PFEOBJ *)&v14, (const unsigned __int16 *)(a1 + 32), 0, 0LL);
            v8 = a1;
            if ( !(_DWORD)result )
            {
              goto LABEL_14;
            }
          }
          else
          {
            v13 = 0;
            v9 = PFEOBJ::pwszFamilyNameAlias((PFEOBJ *)&v14, &v13);
            result = (__int64)FindBaseFontEntry(v9, v10);
            v8 = result;
            if ( !result )
            {
              if ( !v13 )
              {
                goto LABEL_14;
              }
              v12 = -1LL;
              do
              {
                ++v12;
              }
              while ( v9[v12] );
              result = (__int64)FindBaseFontEntry(&v9[v12 + 1], v11);
              v8 = result;
              if ( !result )
              {
LABEL_14:
                *(_QWORD *)(v7 + 120) = 0LL;
                goto LABEL_7;
              }
            }
          }
          *(_QWORD *)(v7 + 120) = v8;
        }
LABEL_7:
        v2 = *a2;
        ++v6;
      }
      while ( v6 < *(_DWORD *)(*a2 + 216) );
    }
  }
  return result;
}
