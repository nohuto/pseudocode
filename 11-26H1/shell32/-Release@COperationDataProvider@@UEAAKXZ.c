/*
 * XREFs of ?Release@COperationDataProvider@@UEAAKXZ @ 0x180095080
 * Callers:
 *     SHELL32_CreateDefaultOperationDataProvider @ 0x180359DC0 (SHELL32_CreateDefaultOperationDataProvider.c)
 *     ?Release@COperationDataProvider@@W7EAAKXZ @ 0x1803F8170 (-Release@COperationDataProvider@@W7EAAKXZ.c)
 * Callees:
 *     ??1COperationDataProvider@@AEAA@XZ @ 0x180094580 (--1COperationDataProvider@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall COperationDataProvider::Release(COperationDataProvider *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    COperationDataProvider::~COperationDataProvider(this);
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return v2;
}
