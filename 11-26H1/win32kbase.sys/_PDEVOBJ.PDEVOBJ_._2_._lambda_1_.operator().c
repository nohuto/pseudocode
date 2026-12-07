/*
 * XREFs of _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()
 * Callers:
 *     ??0PDEVOBJ@@QEAA@PEAU_LDEV@@PEAU_devicemodeW@@PEBG22PEAXPEAU_GDIINFO@@PEAUtagDEVINFO@@HKK@Z
 *     _PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::_lambda_invoker_cdecl_
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$0BD@P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?Free@PDEV@@SAXPEAV1@H@Z
 *     ?GreGetCurrentThread@@YAPEAU_GRETHREAD@@XZ
 *     ?GreIsThreadTerminating@@YA_NPEAU_GRETHREAD@@@Z
 *     ?RemoveHDEVFromList@@YAXPEAPEAUHDEV__@@PEAU1@@Z
 *     ?vDeleteHTPATSIZEUSERAllocations@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     GreDeleteSemaphore
 *     IsPDEVOBJ_bDisableHalftoneSupported
 */

void __fastcall PDEVOBJ::PDEVOBJ_::_2_::_lambda_1_::operator()(_ERESOURCE *a1, HDEV *a2)
{
  __int64 v3; // rbx
  __int64 v4; // r8
  _ERESOURCE *v5; // rcx
  void (__fastcall *v6)(HDEV *); // rax
  PETHREAD *CurrentThread; // rax
  _ERESOURCE *v8; // [rsp+30h] [rbp+8h] BYREF

  v8 = a1;
  if ( ((_DWORD)(*a2)[10] & 0x8000) != 0 )
  {
    v3 = *(_QWORD *)(W32GetSessionState() + 88);
    SEMOBJ<19>::SEMOBJ<19>(&v8, (_ERESOURCE **)v3);
    RemoveHDEVFromList((HDEV *)(v3 + 3944), *a2);
    if ( v8 )
    {
      GreReleaseSemaphoreCommon<19,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        (__int64)v8,
        v4);
    }
  }
  v5 = (_ERESOURCE *)*((_QWORD *)*a2 + 6);
  if ( v5 )
  {
    GreDeleteSemaphore(v5);
  }
  if ( *((_QWORD *)*a2 + 189) )
  {
    if ( (int)IsPDEVOBJ_bDisableHalftoneSupported() >= 0 )
    {
      v6 = *(void (__fastcall **)(HDEV *))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 24) + 1544LL);
      if ( v6 )
      {
        v6(a2);
      }
    }
  }
  PDEVOBJ::vDeleteHTPATSIZEUSERAllocations((PDEVOBJ *)a2);
  if ( *((_QWORD *)*a2 + 223) )
  {
    CurrentThread = (PETHREAD *)GreGetCurrentThread();
    if ( CurrentThread && !GreIsThreadTerminating(CurrentThread) )
    {
      (*((void (__fastcall **)(_QWORD))*a2 + 337))(*((_QWORD *)*a2 + 223));
    }
    *((_QWORD *)*a2 + 223) = 0LL;
  }
  PDEV::Free((struct PDEV *)*a2);
  *a2 = 0LL;
}
