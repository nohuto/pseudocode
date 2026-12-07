/*
 * XREFs of ??$AllocateIsolatedType@V?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@@@YAPEAXXZ
 * Callers:
 *     ?bRealizeFont@RFONTOBJ@@QEAAHAEAVXDCOBJ@@PEAUHDEV__@@PEAUtagENUMLOGFONTEXDVW@@PEAVPFE@@PEAU_FD_XFORM@@QEAU_POINTL@@KKHHK@Z
 * Callees:
 *     ?Allocate@?$CTypeIsolation@$0DKAAA@$0DKA@@NSInstrumentation@@IEAAPEAXXZ
 */

unsigned __int64 __fastcall AllocateIsolatedType<NSInstrumentation::CTypeIsolation<237568,928>>(Gre::Base *a1)
{
  __int64 *v1; // rcx

  v1 = *(__int64 **)(*((_QWORD *)Gre::Base::Globals(a1) + 548) + 40LL);
  if ( v1 )
  {
    return NSInstrumentation::CTypeIsolation<237568,928>::Allocate(v1);
  }
  else
  {
    return 0LL;
  }
}
