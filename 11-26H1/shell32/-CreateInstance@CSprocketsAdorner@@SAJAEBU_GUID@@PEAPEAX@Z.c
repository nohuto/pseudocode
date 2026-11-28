/*
 * XREFs of ?CreateInstance@CSprocketsAdorner@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18049E570
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CDropShadowAdorner@@IEAA@XZ @ 0x18049E1EC (--0CDropShadowAdorner@@IEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSprocketsAdorner::CreateInstance(const struct _GUID *a1, void **a2)
{
  unsigned int v4; // ebx
  CDropShadowAdorner *v5; // rax
  _QWORD *v6; // r9
  CDropShadowAdorner *v7; // r9
  CDropShadowAdorner *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2147024882;
  v9 = 0LL;
  v5 = (CDropShadowAdorner *)operator new(0x250uLL);
  v9 = v5;
  if ( v5 )
  {
    CDropShadowAdorner::CDropShadowAdorner(v5);
    *v6 = &CSprocketsAdorner::`vftable';
    CDropShadowAdorner::CDropShadowAdorner((CDropShadowAdorner *)(v6 + 20));
    v9 = v7;
    if ( v7 )
      v4 = (**(__int64 (__fastcall ***)(CDropShadowAdorner *, const struct _GUID *, void **))v7)(v7, a1, a2);
  }
  else
  {
    v9 = 0LL;
  }
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v9);
  return v4;
}
