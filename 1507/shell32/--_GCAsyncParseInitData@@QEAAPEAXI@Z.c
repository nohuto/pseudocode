/*
 * XREFs of ??_GCAsyncParseInitData@@QEAAPEAXI@Z @ 0x1802BD858
 * Callers:
 *     ?StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z @ 0x1802BDEA0 (-StartAsyncPathParse@CShellUrl@@UEAAJPEAUHWND__@@PEBGKPEAUICancelMethodCalls@@@Z.c)
 *     ?_StartAsyncParse@CShellUrl@@SAKPEAX@Z @ 0x1802BEC00 (-_StartAsyncParse@CShellUrl@@SAKPEAX@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1800F2D20 (-Release@CShellUrl@@UEAAKXZ.c)
 */

HLOCAL *__fastcall CAsyncParseInitData::`scalar deleting destructor'(HLOCAL *this)
{
  unsigned int v2; // edx
  CShellUrl *v3; // rcx

  LocalFree(this[1]);
  v3 = (CShellUrl *)this[2];
  if ( v3 )
    CShellUrl::Release(v3, v2);
  CZeroInitNew::operator delete(this);
  return this;
}
