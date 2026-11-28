/*
 * XREFs of ?Release@CPostBootReminder@@UEAAKXZ @ 0x180062340
 * Callers:
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x180061FA0 (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CCommonLayoutDefinition_CreateInstance @ 0x180062120 (CCommonLayoutDefinition_CreateInstance.c)
 *     ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x18014D940 (-_ThreadProc@CPostBootReminder@@CAKPEAX@Z.c)
 *     CPostBootReminder_CreateInstance @ 0x18014DA10 (CPostBootReminder_CreateInstance.c)
 *     ?Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z @ 0x18014DAC0 (-Start@CPostBootReminder@@UEAAJIPEAPEAXPEAI@Z.c)
 *     ?Release@CCommonLayoutDefinition@@W7EAAKXZ @ 0x18016BBD0 (-Release@CCommonLayoutDefinition@@W7EAAKXZ.c)
 *     ?Release@CPostBootReminder@@WBA@EAAKXZ @ 0x18016CCB0 (-Release@CPostBootReminder@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CPostBootReminder::Release(CPostBootReminder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
