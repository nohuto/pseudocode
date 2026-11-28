/*
 * XREFs of ?Initialize@CConflictDialogData@@UEAAJPEAUIConflictInterrupt@@@Z @ 0x1804B8F10
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800C60DC (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     WPP_SF_d @ 0x1802D13A0 (WPP_SF_d.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConflictDialogData::Initialize(struct IUnknown **this, struct IUnknown *a2)
{
  int v4; // ebx
  int *v5; // rsi
  _UNKNOWN **v6; // rcx
  SIZE_T v7; // rcx
  struct IUnknown *v8; // rax
  __int64 i; // rdx

  if ( !a2 )
  {
    v4 = -2147024809;
LABEL_12:
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
LABEL_13:
    if ( v6 != &WPP_GLOBAL_Control && (*((_BYTE *)v6 + 28) & 2) != 0 )
      WPP_SF_d((__int64)v6[2], 0x5Fu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, v4);
    return (unsigned int)v4;
  }
  ATL::AtlComPtrAssign(this + 8, a2);
  v5 = (int *)(this + 7);
  v4 = ((__int64 (__fastcall *)(struct IUnknown *, char *))a2->lpVtbl[2].Release)(a2, (char *)this + 56);
  v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x5Eu, (__int64)&WPP_fedc612f659c3164117db71767d94b12_Traceguids, *v5);
    v6 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  if ( v4 < 0 )
    goto LABEL_13;
  v7 = 4LL * (unsigned int)*v5;
  *((_DWORD *)this + 10) = 0;
  v8 = (struct IUnknown *)CoTaskMemAlloc(v7);
  this[6] = v8;
  if ( !v8 )
  {
    v4 = -2147024882;
    goto LABEL_12;
  }
  v4 = 0;
  for ( i = 0LL; (unsigned int)i < *v5; i = (unsigned int)(i + 1) )
    *((_DWORD *)&this[6]->lpVtbl + i) = 3;
  *((_BYTE *)this + 36) = 1;
  return (unsigned int)v4;
}
