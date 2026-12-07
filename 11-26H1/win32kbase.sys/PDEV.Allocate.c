/*
 * XREFs of ?Allocate@PDEV@@SAPEAV1@H@Z
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     ??0PDEVOBJ@@QEAA@PEAUHDEV__@@K@Z
 * Callees:
 *     ??$FreeIsolatedType@V?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@@@YAXPEAX@Z
 *     ?AcquireReferenceCountedObjectHandle@@YA_NW4ReferenceTrackerCountedType@@PEAXPEAPEAX@Z
 *     ?Allocate@?$CTypeIsolation@$0NOAAA@$0NOA@@NSInstrumentation@@IEAAPEAXXZ
 */

struct PDEV *__fastcall PDEV::Allocate(int a1)
{
  __int64 *v2; // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rbx
  struct PDEV *result; // rax

  v2 = *(__int64 **)(*(_QWORD *)(*(_QWORD *)(W32GetSessionState() + 88) + 4384LL) + 48LL);
  if ( !v2 )
  {
    return 0LL;
  }
  v3 = (_QWORD *)NSInstrumentation::CTypeIsolation<909312,3552>::Allocate(v2);
  v4 = v3;
  if ( !v3 )
  {
    return 0LL;
  }
  if ( !a1 && !AcquireReferenceCountedObjectHandle(1u, v3, v3 + 442) )
  {
    FreeIsolatedType<NSInstrumentation::CTypeIsolation<909312,3552>>(v4);
    v4 = 0LL;
  }
  result = (struct PDEV *)v4;
  v4[191] = v4 + 190;
  v4[190] = v4 + 190;
  v4[193] = v4 + 192;
  v4[192] = v4 + 192;
  return result;
}
