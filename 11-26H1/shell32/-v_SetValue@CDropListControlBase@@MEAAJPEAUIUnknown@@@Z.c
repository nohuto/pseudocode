/*
 * XREFs of ?v_SetValue@CDropListControlBase@@MEAAJPEAUIUnknown@@@Z @ 0x180438950
 * Callers:
 *     ?v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z @ 0x180438A70 (-v_SetValue@CEnumeratedDropListControl@@MEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z @ 0x1800EDB70 (-IUnknown_GetPropVariant@@YAJPEAUIUnknown@@PEAUtagPROPVARIANT@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?_SetIndex@CDropListControlBase@@IEAAJHI@Z @ 0x180436AFC (-_SetIndex@CDropListControlBase@@IEAAJHI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDropListControlBase::v_SetValue(CDropListControlBase *this, struct IUnknown *a2)
{
  int PropVariant; // edi
  unsigned int v4; // r8d
  int v5; // edx
  __int64 v6; // rax
  unsigned int v8; // [rsp+20h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+28h] [rbp-30h] BYREF

  memset(&propvar, 0, sizeof(propvar));
  PropVariant = IUnknown_GetPropVariant(a2, &propvar);
  if ( PropVariant < 0 )
    goto LABEL_10;
  *((_DWORD *)this + 90) = 0;
  if ( !propvar.vt )
  {
    v4 = 0;
    v5 = 0;
LABEL_8:
    PropVariant = CDropListControlBase::_SetIndex(this, v5, v4);
    goto LABEL_9;
  }
  if ( PropVariantGetElementCount(&propvar) > 1 )
  {
    *((_DWORD *)this + 90) = 1;
    CDropListControlBase::_SetIndex(this, 0, 0);
    PropVariant = 0;
    goto LABEL_9;
  }
  v6 = *(_QWORD *)this;
  v8 = 0;
  PropVariant = (*(__int64 (__fastcall **)(CDropListControlBase *, PROPVARIANT *, unsigned int *))(v6 + 232))(
                  this,
                  &propvar,
                  &v8);
  if ( PropVariant >= 0 )
  {
    v4 = v8;
    v5 = 1;
    goto LABEL_8;
  }
LABEL_9:
  PropVariantClear(&propvar);
  if ( PropVariant < 0 )
LABEL_10:
    CDropListControlBase::_SetIndex(this, 0, 0);
  *((_DWORD *)this + 24) = 0;
  return (unsigned int)PropVariant;
}
