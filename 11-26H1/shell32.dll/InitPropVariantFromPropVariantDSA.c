/*
 * XREFs of ?InitPropVariantFromPropVariantDSA@@YAJPEAV?$CDSA@UtagPROPVARIANT@@@@PEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?GetValue@CMultipleValues@@UEAAJPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??ACRGTypeSizes@@QEAAGH@Z
 *     __security_check_cookie
 *     DSA_GetItemPtr
 */

__int64 __fastcall InitPropVariantFromPropVariantDSA(HDSA *a1, struct tagPROPVARIANT *a2)
{
  int v3; // r14d
  HRESULT v5; // edi
  HDSA v6; // rcx
  int v7; // ebx
  __int16 v8; // r15
  int v9; // eax
  int v10; // r9d
  int v11; // eax
  BYTE *v12; // rsi
  int v13; // ebx
  const PROPVARIANT *ItemPtr; // rax
  LONG lVal; // eax
  _OWORD *QuadPart; // rcx
  PWSTR bstrVal; // rax
  __int128 v19; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+38h] [rbp-28h]
  PWSTR ppszOut; // [rsp+48h] [rbp-18h] BYREF

  v3 = 0;
  v5 = -2147024809;
  *(_OWORD *)&a2->vt = 0LL;
  a2->bstrblobVal.pData = 0LL;
  if ( a1 )
  {
    v6 = *a1;
    v5 = 0;
    if ( *a1 )
    {
      v7 = *(_DWORD *)v6;
      v20 = *(_DWORD *)v6;
      if ( *(_DWORD *)v6 )
      {
        v5 = -2147286953;
        v8 = *(_WORD *)DSA_GetItemPtr(v6, 0);
        if ( v8 == 8 )
        {
          v8 = 31;
        }
        else if ( (v8 & 0x1000) != 0 )
        {
          return (unsigned int)v5;
        }
        LOWORD(v9) = CRGTypeSizes::operator[](8LL, v8);
        v11 = v10 & v9;
        if ( v11 )
        {
          v5 = -2147024882;
          v19 = 0LL;
          v12 = (BYTE *)CoTaskMemAlloc((unsigned int)(v7 * v11));
          if ( v12 )
          {
            v13 = 0;
            DWORD2(v19) = 0;
            v5 = 0;
            while ( 1 )
            {
              if ( v3 >= v20 )
              {
                LOWORD(v19) = v8 | 0x1000;
                *(_OWORD *)&a2->vt = v19;
                a2->bstrblobVal.pData = v12;
                return (unsigned int)v5;
              }
              ItemPtr = (const PROPVARIANT *)DSA_GetItemPtr(*a1, v3);
              if ( ItemPtr->vt == v8 )
              {
                if ( (unsigned __int16)v8 > 0x13u )
                {
                  goto LABEL_33;
                }
                if ( v8 == 19 )
                {
                  lVal = ItemPtr->lVal;
                  goto LABEL_31;
                }
              }
              else
              {
                if ( ItemPtr->vt == 8 )
                {
                  if ( v8 != 31 )
                  {
                    goto LABEL_14;
                  }
LABEL_33:
                  switch ( v8 )
                  {
                    case 20:
                    case 21:
LABEL_45:
                      bstrVal = ItemPtr->bstrVal;
LABEL_46:
                      *(_QWORD *)&v12[8 * v3] = bstrVal;
                      goto LABEL_29;
                    case 31:
                      ppszOut = 0LL;
                      v5 = PropVariantToStringAlloc(ItemPtr, &ppszOut);
                      if ( v5 < 0 )
                      {
                        goto LABEL_39;
                      }
                      bstrVal = ppszOut;
                      goto LABEL_46;
                    case 64:
                      goto LABEL_45;
                  }
                  if ( v8 != 72 )
                  {
                    goto LABEL_38;
                  }
                  QuadPart = (_OWORD *)ItemPtr->hVal.QuadPart;
                  v5 = 0;
                  if ( !QuadPart )
                  {
                    goto LABEL_38;
                  }
                  *(_OWORD *)&v12[16 * v3] = *QuadPart;
                  goto LABEL_29;
                }
                if ( (ItemPtr->vt || v8 != 1) && (ItemPtr->vt != 1 || v8) )
                {
LABEL_14:
                  v5 = -2147286953;
LABEL_15:
                  CoTaskMemFree(v12);
                  return (unsigned int)v5;
                }
              }
              if ( v8 != 2 )
              {
                if ( v8 == 3 )
                {
                  lVal = ItemPtr->lVal;
LABEL_31:
                  *(_DWORD *)&v12[4 * v3] = lVal;
                  goto LABEL_29;
                }
                if ( v8 == 5 )
                {
                  goto LABEL_45;
                }
                if ( v8 != 11 && v8 != 18 )
                {
LABEL_38:
                  v5 = -2147286953;
                  goto LABEL_39;
                }
              }
              *(_WORD *)&v12[2 * v3] = ItemPtr->iVal;
LABEL_29:
              DWORD2(v19) = ++v13;
LABEL_39:
              ++v3;
              if ( v5 < 0 )
              {
                goto LABEL_15;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v5;
}
