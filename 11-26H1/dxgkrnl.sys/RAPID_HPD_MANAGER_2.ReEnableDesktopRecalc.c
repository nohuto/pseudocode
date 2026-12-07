/*
 * XREFs of ?ReEnableDesktopRecalc@RAPID_HPD_MANAGER_2@@AEAAJXZ
 * Callers:
 *     ?OnReEnableTimerFired@RAPID_HPD_MANAGER_2@@CAXPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$03@@U2@U?$_tlgWrapperByVal@$07@@U2@U2@U3@U2@U2@U2@U2@U3@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$03@@4AEBU?$_tlgWrapperByVal@$07@@445444454@Z
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?CalcMilliSecondsFrom@RAPID_HPD_MANAGER_2@@AEAAI_J@Z
 *     ?DxgkEnableRecalcAsync@@YAJPEAU_DXGK_DESKTOP_RECALC_ENABLE@@@Z
 *     ?GetCurrentInterruptTime@RAPID_HPD_MANAGER_2@@AEAA?AT_LARGE_INTEGER@@XZ
 */

__int64 __fastcall RAPID_HPD_MANAGER_2::ReEnableDesktopRecalc(RAPID_HPD_MANAGER_2 *this)
{
  struct _DXGK_DESKTOP_RECALC_ENABLE *v2; // rax
  RAPID_HPD_MANAGER_2 *v3; // rcx
  struct _DXGK_DESKTOP_RECALC_ENABLE *v4; // rbx
  RAPID_HPD_MANAGER_2 *v5; // rcx
  RAPID_HPD_MANAGER_2 *v6; // rcx
  __int64 v7; // r9
  __int64 v8; // r8
  __int64 v9; // rcx
  int v10; // edx
  int v12; // [rsp+90h] [rbp+7h] BYREF
  int v13; // [rsp+94h] [rbp+Bh] BYREF
  int v14; // [rsp+98h] [rbp+Fh] BYREF
  int v15; // [rsp+9Ch] [rbp+13h] BYREF
  int v16; // [rsp+A0h] [rbp+17h] BYREF
  ULONG64 v17; // [rsp+A8h] [rbp+1Fh] BYREF
  __int64 v18; // [rsp+B0h] [rbp+27h] BYREF
  __int64 v19; // [rsp+B8h] [rbp+2Fh] BYREF
  __int64 v20; // [rsp+C0h] [rbp+37h] BYREF
  __int64 v21[3]; // [rsp+C8h] [rbp+3Fh] BYREF
  BOOL v22; // [rsp+F8h] [rbp+6Fh] BYREF
  int v23; // [rsp+100h] [rbp+77h] BYREF
  int v24; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = (struct _DXGK_DESKTOP_RECALC_ENABLE *)operator new(0x60uLL, 0x4B677844u, POOL_FLAG_PAGED);
  v4 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 12) = *((_DWORD *)this + 14);
    *((_DWORD *)v2 + 13) = *((_DWORD *)this + 18);
    *((_DWORD *)v2 + 14) = *((_DWORD *)this + 19);
    v5 = (RAPID_HPD_MANAGER_2 *)*((unsigned int *)this + 20);
    *((_DWORD *)v2 + 15) = (_DWORD)v5;
    *((_DWORD *)v2 + 16) = RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(v5, *((_QWORD *)this + 8));
    *((_DWORD *)v4 + 17) = RAPID_HPD_MANAGER_2::CalcMilliSecondsFrom(v6, *((_QWORD *)this + 6));
  }
  RAPID_HPD_MANAGER_2::GetCurrentInterruptTime(v3, &v17);
  if ( (unsigned int)dword_1401685F0 > 5 )
  {
    v22 = *((_DWORD *)this + 66) != 0;
    v18 = *((_QWORD *)this + 13);
    v7 = *((_QWORD *)this + 6);
    v23 = *((_DWORD *)this + 24);
    v24 = *((_DWORD *)this + 20);
    v12 = *((_DWORD *)this + 19);
    v19 = v7;
    v8 = *((_QWORD *)this + 8);
    v13 = ((int)v17 - (int)v7) / 10000;
    v9 = v17 - v8;
    v14 = *((_DWORD *)this + 14);
    v20 = v8;
    v10 = ((int)v17 - (int)v8) / 10000;
    v16 = *((_DWORD *)this + 18);
    LODWORD(v17) = *((_DWORD *)this + 10);
    v21[0] = (__int64)this + 24;
    v15 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByRef<16>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v9,
      byte_140147A50,
      v8,
      v7,
      v21,
      (__int64)&v17,
      (__int64)&v16,
      (__int64)&v20,
      (__int64)&v15,
      (__int64)&v14,
      (__int64)&v19,
      (__int64)&v13,
      (__int64)&v12,
      (__int64)&v24,
      (__int64)&v23,
      (__int64)&v18,
      (__int64)&v22);
  }
  return DxgkEnableRecalcAsync(v4);
}
