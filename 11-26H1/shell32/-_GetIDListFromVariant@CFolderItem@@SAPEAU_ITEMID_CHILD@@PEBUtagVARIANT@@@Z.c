/*
 * XREFs of ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z @ 0x180550304
 * Callers:
 *     ?GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z @ 0x180551D90 (-GetDetailsOf@CFolder@@UEAAJUtagVARIANT@@HPEAPEAG@Z.c)
 * Callees:
 *     ?Release@CFolderItem@@UEAAKXZ @ 0x1800608A0 (-Release@CFolderItem@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

struct _ITEMID_CHILD *__fastcall CFolderItem::_GetIDListFromVariant(const struct tagVARIANT *a1)
{
  __int64 v1; // rbx
  VARTYPE vt; // ax
  $4788C65E8BCF85560A40CBE38C5D21EC *p_llVal; // rcx
  _WORD *llVal; // rdx
  _QWORD *v5; // rcx
  CFolderItem *v7; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0LL;
  if ( a1 )
  {
    vt = a1->vt;
    p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)&a1->llVal;
    if ( vt == 16396 )
    {
      llVal = (_WORD *)p_llVal->llVal;
      if ( p_llVal->llVal )
      {
        vt = *llVal;
        p_llVal = ($4788C65E8BCF85560A40CBE38C5D21EC *)(llVal + 4);
      }
    }
    v5 = (_QWORD *)p_llVal->llVal;
    if ( vt != 9 )
    {
      if ( vt != 16393 || !v5 )
        return (struct _ITEMID_CHILD *)v1;
      v5 = (_QWORD *)*v5;
    }
    v7 = 0LL;
    if ( v5 && (*(int (__fastcall **)(_QWORD *, GUID *, CFolderItem **))*v5)(v5, &CLSID_ShellFolderItem, &v7) >= 0 )
    {
      v1 = *((_QWORD *)v7 + 12);
      CFolderItem::Release(v7);
    }
  }
  return (struct _ITEMID_CHILD *)v1;
}
