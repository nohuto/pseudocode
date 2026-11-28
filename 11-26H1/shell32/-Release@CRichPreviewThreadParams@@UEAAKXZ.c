/*
 * XREFs of ?Release@CRichPreviewThreadParams@@UEAAKXZ @ 0x18023FEE0
 * Callers:
 *     ?s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z @ 0x1801DB5A0 (-s_ThreadProc@CRichPreviewBackgroundThreadData@@SAKPEAX@Z.c)
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z @ 0x1804A46E8 (-CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAG.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CRichPreviewThreadParams::Release(CRichPreviewThreadParams *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    *(_QWORD *)this = &CRichPreviewThreadParams::`vftable';
    operator delete(this, (const struct std::nothrow_t *)0x68);
  }
  return v1;
}
