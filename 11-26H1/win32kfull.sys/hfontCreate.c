/*
 * XREFs of hfontCreate
 * Callers:
 *     bInitOneStockFontInternal
 *     bInitStockFontsInternal
 *     bInitSystemFont
 *     GreCreateFontIndirectW
 *     hfontCreatePublic
 *     hfontInitDefaultGuiFont
 *     NtGdiHfontCreate
 * Callees:
 *     ?cCapString@@YAJPEAGPEBGH@Z
 *     ?vSetLOCALFONT@@YAXPEAVLFONT@@PEAX@Z
 *     __security_check_cookie
 *     memmove
 */

__int64 __fastcall hfontCreate(WCHAR *Src, int a2, int a3, void *a4, int a5)
{
  unsigned int v8; // eax
  unsigned int v9; // r14d
  struct Gre::Base::SESSION_GLOBALS *v10; // rsi
  __int64 Object; // rbx
  __int64 v12; // r9
  __int64 inserted; // rdi
  _OWORD v16[2]; // [rsp+28h] [rbp-89h] BYREF
  __int64 v17; // [rsp+48h] [rbp-69h]
  bool v18; // [rsp+50h] [rbp-61h]
  _BYTE v19[96]; // [rsp+60h] [rbp-51h] BYREF

  if ( !Src )
  {
    return 0LL;
  }
  v8 = *((_DWORD *)Src + 88);
  if ( v8 > 0x10 )
  {
    return 0LL;
  }
  v9 = 4 * v8 + 356;
  v10 = Gre::Base::Globals((Gre::Base *)Src);
  Object = AllocateObject((__int64)v10, v9 + 276, 10LL);
  if ( !Object )
  {
    return 0LL;
  }
  *(_DWORD *)(Object + 24) = a2;
  *(_DWORD *)(Object + 28) = a3;
  *(_DWORD *)(Object + 272) = v9;
  memmove((void *)(Object + 276), Src, v9);
  *(_DWORD *)(Object + 32) = 0;
  *(_DWORD *)(Object + 36) = *(_DWORD *)(*((_QWORD *)v10 + 232) + 1573016LL);
  cCapString((unsigned __int16 *)(Object + 208), Src + 14, 32);
  *((_DWORD *)Src + 3) = lNormAngle(*((unsigned int *)Src + 3));
  ThreadRestrictNewHandlesRegion::ThreadRestrictNewHandlesRegion((__int64)v19);
  memset(v16, 0, sizeof(v16));
  PushThreadGuardedObject(
    (__int64)v16,
    (__int64)v16,
    (__int64)UnexpectedThreadTerminationHandler<HmgInsertObjectHelper>::OnUnexpectedThreadTerminationStatic);
  v17 = 0LL;
  LOBYTE(v12) = 10;
  v18 = (a5 & 1) != 0;
  inserted = HmgInsertObjectInternal((__int64)v10, Object, a5 | 1u, v12);
  if ( !inserted )
  {
    FreeObject((__int64)v10, Object, 10LL);
    if ( v17 && !v18 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v17 + 12));
    }
    PopThreadGuardedObject((__int64)v16);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v19);
    return 0LL;
  }
  v17 = Object;
  vSetLOCALFONT((struct LFONT *)Object, a4);
  if ( v17 )
  {
    if ( !v18 )
    {
      _InterlockedDecrement16((volatile signed __int16 *)(v17 + 12));
    }
  }
  PopThreadGuardedObject((__int64)v16);
  ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion((__int64)v19);
  return inserted;
}
