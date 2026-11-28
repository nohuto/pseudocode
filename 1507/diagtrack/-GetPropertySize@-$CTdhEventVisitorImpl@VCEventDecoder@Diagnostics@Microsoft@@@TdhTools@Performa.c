/*
 * XREFs of ?GetPropertySize@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAA_KPEBUCPayloadPosition@123@K_N@Z @ 0x1800923DC
 * Callers:
 *     ?VisitProperty@?$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performance@@AEAAXKAEAPEBXPEBUCPayloadPosition@123@@Z @ 0x180091DBC (-VisitProperty@-$CTdhEventVisitorImpl@VCEventDecoder@Diagnostics@Microsoft@@@TdhTools@Performanc.c)
 * Callees:
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x18001E3D8 (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 */

__int64 __fastcall Performance::TdhTools::CTdhEventVisitorImpl<Microsoft::Diagnostics::CEventDecoder>::GetPropertySize(
        __int64 a1,
        _QWORD *a2,
        unsigned int a3,
        char a4)
{
  _BYTE *v4; // r11
  __int64 v5; // rbx
  int v6; // edx
  unsigned __int64 v7; // r10
  __int64 result; // rax
  int v9; // edx
  int v10; // edx
  __int64 v11; // r8
  int v12; // ecx
  unsigned __int64 v13; // rdx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // r8
  int v17; // ecx
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rdx
  int v20; // edx
  int v21; // edx
  int v22; // edx
  int v23; // edx
  int v24; // edx
  int v25; // edx
  int v26; // edx
  int v27; // edx
  int v28; // edx
  int v29; // edx
  unsigned __int64 v30; // [rsp+30h] [rbp+8h]

  v4 = (_BYTE *)a2[4];
  v5 = *(_QWORD *)(a1 + 8) - (_QWORD)v4;
  v6 = *(_DWORD *)(*a2 + 16LL);
  v7 = *(_QWORD *)a1 + v5;
  if ( v6 > 301 )
    goto LABEL_76;
  if ( v6 >= 300 )
  {
    if ( (unsigned __int64)(v5 + *(_QWORD *)a1) < 2 )
      ATL::AtlThrowImpl(262403);
    return *(unsigned __int16 *)v4 + 2LL;
  }
  else
  {
    if ( v6 <= 11 )
    {
      if ( v6 != 11 )
      {
        if ( v6 <= 5 )
        {
          if ( v6 != 5 )
          {
            result = 0LL;
            if ( !v6 )
              return result;
            v9 = v6 - 1;
            if ( v9 )
            {
              v10 = v9 - 1;
              if ( v10 )
              {
                if ( (unsigned int)(v10 - 1) <= 1 )
                  return 1LL;
LABEL_76:
                ATL::AtlThrowImpl(262403);
              }
              if ( a4 )
                return a3;
              if ( v4 && v7 <= 0x7FFFFFFF )
              {
                v11 = *(_QWORD *)a1 + v5;
                v12 = 0;
                if ( v7 )
                {
                  do
                  {
                    if ( !*v4 )
                      break;
                    ++v4;
                    --v11;
                  }
                  while ( v11 );
                  if ( v11 )
                  {
                    v13 = v7 - v11;
LABEL_25:
                    if ( v12 < 0 )
                      return v7;
                    else
                      return v13 + 1;
                  }
                }
                v13 = 0LL;
              }
              else
              {
                v13 = v30;
              }
              v12 = -2147024809;
              goto LABEL_25;
            }
            if ( a4 )
              return 2LL * a3;
            v15 = v7 >> 1;
            if ( v4 && v15 <= 0x7FFFFFFF )
            {
              v16 = v15;
              v17 = 0;
              if ( v15 )
              {
                do
                {
                  if ( !*(_WORD *)v4 )
                    break;
                  v4 += 2;
                  --v16;
                }
                while ( v16 );
                if ( v16 )
                {
                  v18 = v15 - v16;
LABEL_41:
                  if ( v17 < 0 )
                    v19 = v15;
                  else
                    v19 = v18 + 1;
                  return 2 * v19;
                }
              }
              v18 = 0LL;
            }
            else
            {
              v18 = v30;
            }
            v17 = -2147024809;
            goto LABEL_41;
          }
          return 2LL;
        }
        v20 = v6 - 6;
        if ( !v20 )
          return 2LL;
        v21 = v20 - 1;
        if ( v21 )
        {
          v22 = v21 - 1;
          if ( v22 )
          {
            v23 = v22 - 1;
            if ( !v23 )
              return 8LL;
            goto LABEL_66;
          }
        }
      }
      return 4LL;
    }
    if ( v6 > 17 )
    {
      v28 = v6 - 18;
      if ( !v28 )
        return 16LL;
      v29 = v28 - 1;
      if ( v29 )
      {
        v23 = v29 - 1;
        if ( v23 )
        {
LABEL_66:
          if ( v23 != 1 )
            goto LABEL_76;
          return 8LL;
        }
        return 4LL;
      }
      if ( a4 )
        return a3;
      if ( v7 < 2 )
        ATL::AtlThrowImpl(262403);
      return 4LL * (unsigned __int8)v4[1] + 8;
    }
    else
    {
      if ( v6 == 17 )
        return 8LL;
      v24 = v6 - 12;
      if ( !v24 )
        return 8LL;
      v25 = v24 - 1;
      if ( !v25 )
        return 4LL;
      v26 = v25 - 1;
      if ( v26 )
      {
        v27 = v26 - 1;
        if ( v27 )
        {
          if ( v27 == 1 )
            return (-(__int64)(*(_BYTE *)(a1 + 48) != 0) & 0xFFFFFFFFFFFFFFFCuLL) + 8;
          goto LABEL_76;
        }
        return 16LL;
      }
      if ( a4 )
        return a3;
      return v7;
    }
  }
}
