/*
 * XREFs of ??1CThreadBindCtxLifetime@@AEAA@XZ @ 0x1800C1D10
 * Callers:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800C1CD0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 * Callees:
 *     ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x1800C1E50 (-RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CThreadBindCtxLifetime::~CThreadBindCtxLifetime(CThreadBindCtxLifetime *this)
{
  CThreadBindCtx *v1; // rdi
  int (*v3)(CThreadBindCtx *__hidden, unsigned __int16 *); // rbp

  v1 = (CThreadBindCtx *)*((_QWORD *)this + 2);
  *(_QWORD *)this = &CThreadBindCtxLifetime::`vftable';
  if ( v1 )
  {
    v3 = *(int (**)(CThreadBindCtx *__hidden, unsigned __int16 *))(*(_QWORD *)v1 + 96LL);
    if ( v3 == CThreadBindCtx::RevokeObjectParam )
      CThreadBindCtx::RevokeObjectParam(v1, *((unsigned __int16 **)this + 3));
    else
      ((void (__fastcall *)(CThreadBindCtx *, _QWORD))v3)(v1, *((_QWORD *)this + 3));
  }
  CoTaskMemFree(*((LPVOID *)this + 3));
  SafeRelease<IBindCtx>((char *)this + 16);
}
