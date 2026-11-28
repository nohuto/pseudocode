/*
 * XREFs of ?Release@CThreadBindCtx@@UEAAKXZ @ 0x1800C1DF0
 * Callers:
 *     sub_1800C17F8 @ 0x1800C17F8 (sub_1800C17F8.c)
 *     TBCRegisterObjectParam @ 0x1800C1BC4 (TBCRegisterObjectParam.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800C1D98 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 */

__int64 __fastcall CThreadBindCtx::Release(CThreadBindCtx *this)
{
  unsigned __int32 v2; // edi
  DWORD *v3; // rax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 )
  {
    if ( this )
    {
      *(_QWORD *)this = &CThreadBindCtx::`vftable';
      SafeRelease<IBindCtx>((CThreadBindCtx **)this + 2);
      CZeroInitNew::operator delete(this);
    }
    v3 = (DWORD *)Global_WindowsStorage_dwThreadBindCtx();
    TlsSetValue(*v3, 0LL);
  }
  return v2;
}
