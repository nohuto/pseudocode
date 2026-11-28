/*
 * XREFs of ??0CETWTrigger@Diagnostics@Microsoft@@QEAA@AEBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18008F078
 * Callers:
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x180041D84 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@W4TriggerPersistence@@_KAEAUTriggerSettings@23@@Z @ 0x180064054 (-IsSyntheticEventTypeSampledIn@CAsimovUploader@Diagnostics@Microsoft@@CA_NPEBGW4TriggerLatency@@.c)
 *     ??0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180092C88 (--0CAppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180007924 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@AEBV-$basic_string@GU-$char_t.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18001DA5C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z @ 0x18007E330 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@G@Z.c)
 *     ??0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z @ 0x180092AE0 (--0ITrigger@Diagnostics@Microsoft@@QEAA@W4TriggerDataType@@@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall Microsoft::Diagnostics::CETWTrigger::CETWTrigger(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        void **a4,
        void **a5)
{
  __int64 appended; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v13; // [rsp+50h] [rbp-29h] BYREF
  void *Src[3]; // [rsp+58h] [rbp-21h] BYREF
  unsigned __int64 v15; // [rsp+70h] [rbp-9h]
  int v16; // [rsp+78h] [rbp-1h]
  __int16 v17; // [rsp+7Ch] [rbp+3h]
  __int64 v18; // [rsp+80h] [rbp+7h]

  Microsoft::Diagnostics::ITrigger::ITrigger(a1, a2, a3, a4, -2LL);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWTrigger::`vftable';
  *(_OWORD *)(a1 + 240) = *a2;
  *(_QWORD *)(a1 + 256) = 0LL;
  *(_QWORD *)(a1 + 264) = 0LL;
  *(_WORD *)(a1 + 272) = 256;
  *(_QWORD *)(a1 + 304) = 7LL;
  *(_QWORD *)(a1 + 296) = 0LL;
  *(_WORD *)(a1 + 280) = 0;
  std::wstring::assign((void **)(a1 + 280), (void **)a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 336) = 7LL;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_WORD *)(a1 + 312) = 0;
  *(GUID *)(a1 + 344) = GUID_NULL;
  *(_BYTE *)(a1 + 360) = 0;
  v13 = 128LL;
  v15 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  std::wstring::assign(Src, (char *)&psz, 0LL);
  v16 = 0;
  v17 = 32;
  v18 = 0LL;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString((__int64)&v13, (_QWORD *)(a1 + 280));
  v10 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, 46);
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, a4);
  if ( a5[2] )
  {
    v11 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64)&v13, 95);
    Microsoft::Diagnostics::CWideStringStream::AppendString(v11, a5);
  }
  std::wstring::operator=((void **)(a1 + 160), Src);
  if ( v15 >= 8 )
    operator delete(Src[0]);
  if ( *(_QWORD *)(a3 + 24) >= 8uLL )
    operator delete(*(void **)a3);
  *(_QWORD *)(a3 + 24) = 7LL;
  *(_QWORD *)(a3 + 16) = 0LL;
  *(_WORD *)a3 = 0;
  if ( (unsigned __int64)a4[3] >= 8 )
    operator delete(*a4);
  a4[3] = (void *)7;
  a4[2] = 0LL;
  *(_WORD *)a4 = 0;
  if ( (unsigned __int64)a5[3] >= 8 )
    operator delete(*a5);
  a5[3] = (void *)7;
  a5[2] = 0LL;
  *(_WORD *)a5 = 0;
  return a1;
}
