/*
 * XREFs of ?ConsumeTipPoints@CSuperWetInkScribble@@MEAAJPEAIPEA_K11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ
 *     ?GetTipPoints@CGenericInkTipPointSource@@QEAAJIPEAV?$vector@EV?$allocator@E@std@@@std@@PEAI11@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CSuperWetInkScribble::ConsumeTipPoints(
        CSuperWetInkScribble *this,
        unsigned int *a2,
        unsigned __int64 *a3,
        LARGE_INTEGER *a4,
        unsigned __int64 *a5)
{
  int v5; // edi
  unsigned int v7; // edx
  RTL_SRWLOCK *v11; // rcx
  int TipPoints; // eax
  unsigned int v13; // ebx
  unsigned __int64 *v15; // rsi
  unsigned int i; // ebx
  int v17; // eax
  __int64 v18; // r8
  __int64 v19; // r9
  LARGE_INTEGER v20; // rax
  unsigned __int64 v21; // rcx
  unsigned int v22; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v23; // [rsp+34h] [rbp-3Ch] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  LARGE_INTEGER v26; // [rsp+48h] [rbp-28h] BYREF
  __int128 v27; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+60h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  unsigned int v30; // [rsp+A0h] [rbp+30h] BYREF

  v5 = 0;
  v7 = *((_DWORD *)this + 6);
  v28 = 0LL;
  v22 = 0;
  v11 = (RTL_SRWLOCK *)*((_QWORD *)this + 7);
  v30 = 0;
  v23 = 0;
  v27 = 0LL;
  TipPoints = CGenericInkTipPointSource::GetTipPoints(v11, v7, (void **)&v27, &v22, &v30, &v23);
  v13 = TipPoints;
  if ( TipPoints >= 0 )
  {
    v15 = a5;
    for ( i = 0; ; ++i )
    {
      if ( i >= v30 )
      {
        *a2 = v23;
        goto LABEL_13;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, unsigned __int64 *, unsigned __int64 *))(**((_QWORD **)this + 2) + 32LL))(
              *((_QWORD *)this + 2),
              v27 + v22 * (v30 - i - 1),
              v22,
              v15,
              a3);
      v5 = v17;
      if ( v17 < 0 )
      {
        break;
      }
      v5 = 0;
      PerformanceCount.QuadPart = 0LL;
      QueryPerformanceCounter(&PerformanceCount);
      v20 = PerformanceCount;
      *a4 = PerformanceCount;
      if ( (unsigned int)dword_1803F7888 > 4 && (qword_1803F7898 & 2) != 0 && (qword_1803F78A0 & 2) == qword_1803F78A0 )
      {
        v21 = *v15;
        v26 = v20;
        v25 = v21;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          (__int64)&dword_1803F7888,
          byte_1803D17CB,
          v18,
          v19,
          (__int64)&v26,
          (__int64)&v25);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      119LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
      (const char *)(unsigned int)v17);
LABEL_13:
    v13 = v5;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      108LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\rendering\\superwetinkscribble.cpp",
      (const char *)(unsigned int)TipPoints);
  }
  std::vector<unsigned char>::_Tidy((__int64)&v27);
  return v13;
}
