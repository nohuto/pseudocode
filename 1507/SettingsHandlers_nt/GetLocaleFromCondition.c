/*
 * XREFs of GetLocaleFromCondition @ 0x180240A10
 * Callers:
 *     ?EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z @ 0x18023CF8C (-EvalValueChunk@CGrepConditionEvaluator@@AEAAJPEAUICondition@@PEAW4TRIBIT@@@Z.c)
 *     ?_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionEvaluator@@PEAH@Z @ 0x18023DE44 (-_DoesTextPropertyMatchCondition@CGrep@@AEAAJPEAUICondition@@AEBUtagPROPVARIANT@@PEAVCConditionE.c)
 *     ?_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@PEAUICondition@@HPEAH4@Z @ 0x18023F8C8 (-_EvaluateProperty@CConditionEvaluator@@AEAAJAEBUtagPROPVARIANT@@0AEBU_tagpropertykey@@W4tagCOND.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall GetLocaleFromCondition(__int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *), int *a2)
{
  __int64 (__fastcall **v2)(_QWORD, GUID *, __int64 *); // rax
  int v4; // esi
  __int64 v5; // rdi
  LCID v6; // eax
  int v7; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-38h] BYREF
  __int64 v10; // [rsp+28h] [rbp-30h] BYREF

  *a2 = 0;
  v2 = *a1;
  v10 = 0LL;
  v4 = (*v2)(a1, &GUID_0db8851d_2e5b_47eb_9208_d28c325a01d7, &v10);
  if ( v4 >= 0 )
  {
    lpName = 0LL;
    v5 = v10;
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v5 + 120LL))(v5, &lpName);
    if ( v4 >= 0 )
    {
      v6 = LocaleNameToLCID(lpName, 0);
      v7 = 127;
      if ( v6 != 4096 )
        v7 = v6;
      *a2 = v7;
    }
    CoTaskMemFree((LPVOID)lpName);
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v4;
}
