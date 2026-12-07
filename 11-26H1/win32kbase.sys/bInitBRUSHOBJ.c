/*
 * XREFs of bInitBRUSHOBJ
 * Callers:
 *     InitializeGre
 * Callees:
 *     ??0BRUSHMEMOBJ@@QEAA@KKHH@Z
 *     ??1BRUSHMEMOBJ@@QEAA@XZ
 *     ?bSetStockObject@@YAHPEAXHH@Z
 *     ?GreCreateBitmapInternal@@YAPEAUHBITMAP__@@HHIIAEAV?$umptr_r@E@@@Z
 *     ?HmgShareLock@@YAPEAU_BASEOBJECT@@AEAUSESSION_GLOBALS@Base@Gre@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     bDeleteBrush
 *     bInitBrush
 *     GreCreatePatternBrushInternal
 *     GreDeleteObject
 *     GreSetBrushOwner
 *     HmgDecrementShareReferenceCount
 *     HmgMarkUndeletable
 *     HmgModifyHandleType
 *     HmgSetOwner
 *     PopThreadGuardedObject
 */

__int64 __fastcall bInitBRUSHOBJ(__int64 a1)
{
  __int64 v1; // rbx
  int *v3; // rcx
  __int64 SessionState; // rax
  __int64 v5; // rcx
  int *v6; // rcx
  __int64 v7; // rax
  int *v8; // rcx
  __int64 v9; // rax
  int *v10; // rcx
  __int64 v11; // rax
  HBITMAP BitmapInternal; // rax
  struct HOBJ__ *v13; // rdi
  __int64 PatternBrushInternal; // rax
  __int64 v15; // rax
  int *v16; // rcx
  __int64 v17; // rax
  __int64 v18; // rax
  int *v19[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int16 v21; // [rsp+48h] [rbp-28h]
  int v22; // [rsp+60h] [rbp-10h]

  v1 = *(_QWORD *)(W32GetSessionState(a1) + 88);
  if ( !(unsigned int)bInitBrush(0, 0xFFFFFF, 7u, (unsigned __int64 **)(v1 + 728), 0)
    || !(unsigned int)bInitBrush(4, 0, 7u, 0LL, 0)
    || !(unsigned int)bInitBrush(2, 8421504, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(3, 4210752, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(1, 12632256, 7u, 0LL, 1)
    || !(unsigned int)bInitBrush(5, 0, 0xCu, (unsigned __int64 **)(v1 + 160), 0) )
  {
    return 0LL;
  }
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0, 0xCu, 1, 0);
  if ( !v19[0] )
  {
    goto LABEL_8;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v19[0][10] |= 0xC00u;
  v19[0][44] = 5;
  v19[0][42] = 1;
  HmgModifyHandleType(*(_QWORD *)v19[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v19[0], 8, 0);
  *(int **)(v1 + 176) = v19[0];
  BRUSHMEMOBJ::~BRUSHMEMOBJ(v19);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0, 7u, 1, 0);
  if ( !v19[0] )
  {
LABEL_11:
    PopThreadGuardedObject(&v20);
    return 0LL;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v19[0][10] |= 0xC00u;
  v19[0][44] = 0;
  v19[0][42] = 0;
  v19[0][43] = 0;
  *((_BYTE *)v19[0] + 184) = 0;
  *((_BYTE *)v19[0] + 185) = 0;
  *((_QWORD *)v19[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v19[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v19[0], 7, 0);
  v3 = v19[0];
  *(_QWORD *)(v1 + 400) = *(_QWORD *)v19[0];
  *(_QWORD *)(v1 + 736) = v3;
  SessionState = W32GetSessionState(v3);
  HmgDecrementShareReferenceCount(*(_QWORD *)(SessionState + 88), v19[0]);
  if ( !v22 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
  }
  v19[0] = 0LL;
  PopThreadGuardedObject(&v20);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0xFFFFFF, 7u, 1, 0);
  if ( !v19[0] )
  {
    goto LABEL_8;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v19[0][10] |= 0xC00u;
  v19[0][44] = 0;
  v19[0][42] = 0;
  v19[0][43] = 0;
  *((_BYTE *)v19[0] + 184) = 0;
  *((_BYTE *)v19[0] + 185) = 0;
  *((_QWORD *)v19[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v19[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v19[0], 6, 0);
  if ( v19[0] )
  {
    v18 = W32GetSessionState(v5);
    HmgDecrementShareReferenceCount(*(_QWORD *)(v18 + 88), v19[0]);
    if ( !v22 )
    {
      bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
    }
    v19[0] = 0LL;
  }
  PopThreadGuardedObject(&v20);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0, 7u, 1, 0);
  if ( !v19[0] )
  {
    goto LABEL_8;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v19[0][10] |= 0xC00u;
  v19[0][44] = 0;
  v19[0][42] = 0;
  v19[0][43] = 0;
  *((_BYTE *)v19[0] + 184) = 0;
  *((_BYTE *)v19[0] + 185) = 0;
  *((_QWORD *)v19[0] + 19) = 0LL;
  HmgModifyHandleType(*(_QWORD *)v19[0] | 0x300000LL);
  bSetStockObject(*(_QWORD *)v19[0], 19, 0);
  v6 = v19[0];
  *(_QWORD *)(v1 + 200) = *(_QWORD *)v19[0];
  *(_QWORD *)(v1 + 208) = v6;
  v7 = W32GetSessionState(v6);
  HmgDecrementShareReferenceCount(*(_QWORD *)(v7 + 88), v19[0]);
  if ( !v22 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
  }
  v19[0] = 0LL;
  PopThreadGuardedObject(&v20);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0, 9u, 0, 0);
  if ( !v19[0] )
  {
    goto LABEL_11;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v8 = v19[0];
  *(_QWORD *)(v1 + 128) = *(_QWORD *)v19[0];
  *(_QWORD *)(v1 + 152) = v8;
  v9 = W32GetSessionState(v8);
  HmgDecrementShareReferenceCount(*(_QWORD *)(v9 + 88), v19[0]);
  if ( !v22 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
  }
  v19[0] = 0LL;
  PopThreadGuardedObject(&v20);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0xFFFFFF, 0xBu, 0, 0);
  if ( !v19[0] )
  {
    goto LABEL_11;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  v10 = v19[0];
  *(_QWORD *)(v1 + 136) = *(_QWORD *)v19[0];
  *(_QWORD *)(v1 + 168) = v10;
  v11 = W32GetSessionState(v10);
  HmgDecrementShareReferenceCount(*(_QWORD *)(v11 + 88), v19[0]);
  if ( !v22 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
  }
  v19[0] = 0LL;
  PopThreadGuardedObject(&v20);
  v19[1] = (int *)16;
  v19[0] = (int *)"U";
  v20 = 0LL;
  v21 = 0;
  BitmapInternal = (HBITMAP)GreCreateBitmapInternal(8LL, 8, 1u, 1u, (__int64)v19);
  v13 = (struct HOBJ__ *)BitmapInternal;
  if ( !BitmapInternal )
  {
    return 0LL;
  }
  PatternBrushInternal = GreCreatePatternBrushInternal(BitmapInternal, 0, 0);
  *(_QWORD *)(v1 + 144) = PatternBrushInternal;
  if ( !PatternBrushInternal )
  {
    return 0LL;
  }
  GreDeleteObject(v13);
  GreSetBrushOwner(*(HBRUSH *)(v1 + 144), 0);
  v15 = HmgShareLock(v1, *(_QWORD *)(v1 + 144), 16, 0);
  if ( !v15 )
  {
    return 0LL;
  }
  *(_DWORD *)(v15 + 40) |= 0x200u;
  HmgMarkUndeletable(*(_QWORD *)(v1 + 144), 16);
  BRUSHMEMOBJ::BRUSHMEMOBJ((BRUSHMEMOBJ *)v19, 0xFFFFFF, 7u, 0, 0);
  if ( !v19[0] )
  {
LABEL_8:
    BRUSHMEMOBJ::~BRUSHMEMOBJ(v19);
    return 0LL;
  }
  v22 = 1;
  v19[0][10] |= 0x40200u;
  HmgSetOwner(*(_QWORD *)v19[0], 0, 16);
  HmgMarkUndeletable(*(_QWORD *)v19[0], 16);
  bSetStockObject(*(_QWORD *)v19[0], 18, 0);
  v16 = v19[0];
  *(_QWORD *)(v1 + 184) = *(_QWORD *)v19[0];
  *(_QWORD *)(v1 + 192) = v16;
  v17 = W32GetSessionState(v16);
  HmgDecrementShareReferenceCount(*(_QWORD *)(v17 + 88), v19[0]);
  if ( !v22 )
  {
    bDeleteBrush(*(struct HOBJ__ **)v19[0], 0, 0);
  }
  v19[0] = 0LL;
  PopThreadGuardedObject(&v20);
  return 1LL;
}
