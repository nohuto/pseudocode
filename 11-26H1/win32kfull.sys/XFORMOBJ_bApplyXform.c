/*
 * XREFs of XFORMOBJ_bApplyXform
 * Callers:
 *     NtGdiXFORMOBJ_bApplyXform
 * Callees:
 *     ?bXform@EXFORMOBJ@@QEBA_NPEAU_POINTL@@_K@Z
 *     __security_check_cookie
 */

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall XFORMOBJ_bApplyXform(XFORMOBJ *pxo, ULONG iMode, ULONG cPoints, PVOID pvIn, PVOID pvOut)
{
  _DWORD *v5; // rdi
  int *v6; // rbx
  __int64 v7; // rbp
  __int64 v9; // rdx
  int *v10; // rsi
  int *i; // rax
  BOOL result; // eax
  struct _POINTL *v13; // rdx
  __int64 v14; // r8
  _OWORD *v15; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v16[2]; // [rsp+28h] [rbp-50h] BYREF
  int v17; // [rsp+48h] [rbp-30h]

  v5 = pvOut;
  v6 = (int *)pvIn;
  v7 = cPoints;
  if ( !pxo || !pvIn || !pvOut )
  {
    return 0;
  }
  if ( !iMode )
  {
    v13 = (struct _POINTL *)pvIn;
    if ( pvIn == pvOut )
    {
      v14 = cPoints;
LABEL_27:
      LOBYTE(result) = EXFORMOBJ::bXform((EXFORMOBJ *)pxo, v13, *(__int64 *)&cPoints);
      return result;
    }
    if ( (unsigned __int8)EXFORMOBJ::bXform((__int64)pxo, (__int64)pvIn, (__int64)pvOut, cPoints) )
    {
      while ( v5 < (_DWORD *)((char *)pvOut + 8 * v7) )
      {
        *v5 = (*v5 + 8) >> 4;
        v5[1] = (v5[1] + 8) >> 4;
        v5 += 2;
      }
      return 1;
    }
    return 0;
  }
  if ( iMode == 2 )
  {
    LOBYTE(result) = EXFORMOBJ::bXform((__int64)pxo, (__int64)pvIn, (__int64)pvOut, cPoints);
    return result;
  }
  v9 = *(_QWORD *)&pxo->ulReserved;
  v17 = 0;
  v15 = v16;
  memset(v16, 0, sizeof(v16));
  if ( !(unsigned __int8)EXFORMOBJ::bInverse((__int64)&v15, v9) )
  {
    return 0;
  }
  if ( iMode != 1 )
  {
    if ( iMode == 3 )
    {
      LOBYTE(result) = EXFORMOBJ::bXform((__int64)&v15, (__int64)v6, (__int64)pvOut, v7);
      return result;
    }
    return 0;
  }
  if ( v6 == pvOut )
  {
    *(_QWORD *)&cPoints = (unsigned int)v7;
    pxo = (XFORMOBJ *)&v15;
    v13 = (struct _POINTL *)v6;
    goto LABEL_27;
  }
  v10 = &v6[2 * v7];
  for ( i = v6; i < v10; i += 2 )
  {
    *i *= 16;
    i[1] *= 16;
  }
  result = (unsigned __int8)EXFORMOBJ::bXform((__int64)&v15, (__int64)v6, (__int64)pvOut, (unsigned int)v7);
  while ( v6 < v10 )
  {
    *v6 >>= 4;
    v6[1] >>= 4;
    v6 += 2;
  }
  return result;
}
