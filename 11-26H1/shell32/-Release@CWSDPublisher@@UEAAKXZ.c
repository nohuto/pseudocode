/*
 * XREFs of ?Release@CWSDPublisher@@UEAAKXZ @ 0x1803E4DC0
 * Callers:
 *     ?Release@CWSDPublisher@@W7EAAKXZ @ 0x1803E4E10 (-Release@CWSDPublisher@@W7EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBA@EAAKXZ @ 0x1803E4E20 (-Release@CWSDPublisher@@WBA@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WBI@EAAKXZ @ 0x1803E4E30 (-Release@CWSDPublisher@@WBI@EAAKXZ.c)
 *     ?Release@CWSDPublisher@@WCA@EAAKXZ @ 0x1803E4E40 (-Release@CWSDPublisher@@WCA@EAAKXZ.c)
 *     CWSDPublisher_CreateInstance @ 0x1803E6910 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ??1CWSDPublisher@@AEAA@XZ @ 0x180279EF0 (--1CWSDPublisher@@AEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CWSDPublisher::Release(CWSDPublisher *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CWSDPublisher::~CWSDPublisher(this);
    operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
