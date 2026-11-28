/*
 * XREFs of InitPropVariantFromPropVariantDSA @ 0x1805462B8
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z @ 0x180531C10 (-GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800F2AB0 (DSA_GetItemPtr.c)
 *     CoTaskMemFree_0 @ 0x18013BAE2 (CoTaskMemFree_0.c)
 *     CoTaskMemAlloc_0 @ 0x18013BB82 (CoTaskMemAlloc_0.c)
 *     ??ACRGTypeSizes@@QEAAGH@Z @ 0x180519950 (--ACRGTypeSizes@@QEAAGH@Z.c)
 *     ?IsCompatibleVarType@@YAHGG@Z @ 0x180546270 (-IsCompatibleVarType@@YAHGG@Z.c)
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(WCHAR *a1, _QWORD *a2)
{
  __int64 v3; // r14
  HRESULT v4; // edi
  struct _DSA *v5; // rcx
  int v6; // r15d
  __int64 v7; // rcx
  unsigned __int16 v8; // r13
  char v9; // al
  int v10; // r12d
  __int64 v11; // rax
  HDSA *v12; // r15
  int v13; // ebx
  int v14; // ecx
  __int16 *ItemPtr; // rax
  const PROPVARIANT *v16; // r9
  __int128 *QuadPart; // rax
  __int128 v18; // xmm0
  _OWORD *v19; // rax
  _OWORD *v20; // r12
  _OWORD *v22; // [rsp+20h] [rbp-38h]
  __int64 v23; // [rsp+28h] [rbp-30h]
  _BYTE v24[24]; // [rsp+30h] [rbp-28h]
  PWSTR ppszOut; // [rsp+A0h] [rbp+48h] BYREF
  _OWORD *v26; // [rsp+A8h] [rbp+50h]
  int v27; // [rsp+B0h] [rbp+58h]
  int v28; // [rsp+B8h] [rbp+60h]

  v26 = a2;
  ppszOut = a1;
  v3 = 0LL;
  v4 = -2147024809;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( a1 )
  {
    v5 = *(struct _DSA **)a1;
    v4 = 0;
    v6 = *(_QWORD *)a1 ? *(_DWORD *)v5 : 0;
    if ( v6 )
    {
      v4 = -2147286953;
      v8 = *(_WORD *)g_pfn_DSA_GetItemPtr(v5, 0);
      if ( v8 == 8 )
        v8 = 31;
      if ( (v8 & 0x1000) == 0 )
      {
        v28 = v8;
        v9 = CRGTypeSizes::operator[](v7, v8);
        if ( (v9 & 0x1F) != 0 )
        {
          v4 = -2147024882;
          *(_QWORD *)&v24[2] = 0LL;
          *(_QWORD *)&v24[10] = 0LL;
          *(_QWORD *)&v24[16] = CoTaskMemAlloc_0(v6 * (v9 & 0x1Fu));
          if ( *(_QWORD *)&v24[16] )
          {
            v10 = v28;
            v11 = v6;
            v12 = (HDSA *)ppszOut;
            v13 = 0;
            v4 = 0;
            v14 = 0;
            *(_DWORD *)&v24[8] = 0;
            v27 = 0;
            v23 = v11;
            v22 = *(_OWORD **)&v24[16];
            while ( 1 )
            {
              if ( v3 >= v11 )
              {
LABEL_37:
                v20 = v26;
                if ( v4 < 0 )
                {
                  CoTaskMemFree_0(*(LPVOID *)&v24[16]);
                }
                else
                {
                  *(_WORD *)v24 = v8 | 0x1000;
                  *v26 = *(_OWORD *)v24;
                  *((_QWORD *)v20 + 2) = *(_QWORD *)&v24[16];
                }
                return (unsigned int)v4;
              }
              ItemPtr = (__int16 *)g_pfn_DSA_GetItemPtr(*v12, v14);
              if ( !(unsigned int)IsCompatibleVarType(*ItemPtr, v8) )
                goto LABEL_34;
              if ( v10 <= 19 )
                break;
              switch ( v10 )
              {
                case 20:
                case 21:
                  goto LABEL_23;
                case 31:
                  v4 = PropVariantToStringAlloc(v16, &ppszOut);
                  if ( v4 >= 0 )
                  {
                    *(_QWORD *)(*(_QWORD *)&v24[16] + 8 * v3) = ppszOut;
LABEL_22:
                    *(_DWORD *)&v24[8] = ++v13;
                  }
LABEL_35:
                  v19 = v22;
                  goto LABEL_36;
                case 64:
                  goto LABEL_23;
              }
              if ( v10 != 72 )
                goto LABEL_34;
              QuadPart = (__int128 *)v16->hVal.QuadPart;
              if ( !QuadPart )
                goto LABEL_34;
              v18 = *QuadPart;
              v19 = v22;
              v4 = 0;
              *(_DWORD *)&v24[8] = ++v13;
              *v22 = v18;
LABEL_36:
              v14 = v27 + 1;
              v22 = v19 + 1;
              v11 = v23;
              ++v3;
              ++v27;
              if ( v4 < 0 )
                goto LABEL_37;
            }
            if ( v10 != 19 )
            {
              if ( v10 == 2 )
                goto LABEL_21;
              if ( v10 != 3 )
              {
                if ( v10 == 5 )
                {
LABEL_23:
                  *(_QWORD *)(*(_QWORD *)&v24[16] + 8 * v3) = v16->hVal.QuadPart;
                  goto LABEL_22;
                }
                if ( v10 != 11 && v10 != 18 )
                {
LABEL_34:
                  v4 = -2147286953;
                  goto LABEL_35;
                }
LABEL_21:
                *(_WORD *)(*(_QWORD *)&v24[16] + 2 * v3) = v16->iVal;
                goto LABEL_22;
              }
            }
            *(_DWORD *)(*(_QWORD *)&v24[16] + 4 * v3) = v16->lVal;
            goto LABEL_22;
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
