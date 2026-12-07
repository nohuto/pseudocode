/*
 * XREFs of ?LogMuxPairingStateTelemetry@DISPLAY_MUX_PAIRING@@AEBAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J_N@Z
 * Callers:
 *     ?SetPairingStatus@DISPLAY_MUX_PAIRING@@AEAAXW4DISPLAYCONFIG_DISPLAYMUX_PAIRING_STATUS@@J@Z
 *     DpiDisplayMuxTelemetryProviderCallback
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapBuffer@U_UNICODE_STRING@@@@U?$_tlgWrapperByVal@$00@@U2@U2@U2@U2@U2@U1@U2@U2@U2@U?$_tlgWrapSz@G@@U1@U2@U2@U2@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapBuffer@U_UNICODE_STRING@@@@AEBU?$_tlgWrapperByVal@$00@@444443444AEBU?$_tlgWrapSz@G@@34447@Z
 *     ?DoesSystemSupportStaticMdmNow@DISPLAY_MUX_MGR@@QEBAEAEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 *     ?FillMdmStatus@DISPLAY_MUX_PAIRING@@QEBAXPEAU_DISPLAYCONFIG_DISPLAYMUX_MUX_INFO@@@Z
 *     _tlgKeywordOn
 *     memset
 */

void __fastcall DISPLAY_MUX_PAIRING::LogMuxPairingStateTelemetry(
        DISPLAY_MUX_PAIRING *a1,
        unsigned int a2,
        unsigned int a3,
        char a4)
{
  unsigned __int16 *v8; // r9
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  __int64 v13; // rax
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  unsigned __int16 *v18; // r9
  __int64 v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rcx
  unsigned __int16 *v22; // rax
  __int64 v23; // rax
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // [rsp+C0h] [rbp-80h] BYREF
  int v29; // [rsp+C4h] [rbp-7Ch] BYREF
  int v30; // [rsp+C8h] [rbp-78h] BYREF
  int v31; // [rsp+CCh] [rbp-74h] BYREF
  int v32; // [rsp+D0h] [rbp-70h] BYREF
  int v33; // [rsp+D4h] [rbp-6Ch] BYREF
  int v34; // [rsp+D8h] [rbp-68h] BYREF
  unsigned __int64 v35; // [rsp+DCh] [rbp-64h] BYREF
  unsigned int v36; // [rsp+E4h] [rbp-5Ch] BYREF
  unsigned int v37; // [rsp+E8h] [rbp-58h] BYREF
  int v38; // [rsp+ECh] [rbp-54h] BYREF
  void *v39; // [rsp+F0h] [rbp-50h] BYREF
  void *v40; // [rsp+F8h] [rbp-48h] BYREF
  __int64 v41; // [rsp+100h] [rbp-40h] BYREF
  unsigned __int16 *v42; // [rsp+108h] [rbp-38h] BYREF
  unsigned __int16 *v43; // [rsp+110h] [rbp-30h] BYREF
  __int64 v44; // [rsp+118h] [rbp-28h] BYREF
  _QWORD v45[92]; // [rsp+120h] [rbp-20h] BYREF
  char DoesSystemSupportStaticMdmNow; // [rsp+438h] [rbp+2F8h] BYREF

  memset(v45, 0, 0x2D8uLL);
  DISPLAY_MUX_PAIRING::FillMdmStatus(a1, (struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *)v45);
  if ( a4 )
  {
    if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 512LL) )
    {
      v9 = *((_QWORD *)a1 + 3);
      if ( v9 )
      {
        v39 = (void *)(v9 + 32);
        v28 = *(_DWORD *)(v9 + 28);
        v29 = *(_DWORD *)(v9 + 24);
        v30 = *(_DWORD *)(v9 + 356);
        v10 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v39 = &unk_1400D2458;
        v10 = (__int64)v8;
        v28 = (int)v8;
        v29 = (int)v8;
        v30 = -1;
      }
      v11 = *((_QWORD *)a1 + 2);
      v41 = v10;
      if ( v11 )
      {
        v40 = (void *)(v11 + 32);
        v31 = *(_DWORD *)(v11 + 28);
        v32 = *(_DWORD *)(v11 + 24);
        v33 = *(_DWORD *)(v11 + 356);
        v12 = *(unsigned __int16 **)(v11 + 16);
      }
      else
      {
        v40 = &unk_1400D2458;
        v12 = v8;
        v31 = (int)v8;
        v32 = (int)v8;
        v33 = -1;
      }
      v42 = v12;
      v13 = *((_QWORD *)a1 + 1);
      if ( v13 )
      {
        v14 = *(_DWORD *)(v13 + 72);
      }
      else
      {
        v14 = (int)v8;
      }
      v36 = HIDWORD(v45[89]);
      v34 = v14;
      v37 = v45[89];
      v35 = __PAIR64__(a2, a3);
      DoesSystemSupportStaticMdmNow = DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(
                                        qword_14016B518,
                                        (struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *)v45);
      v15 = *((_QWORD *)a1 + 1);
      v38 = 2;
      v44 = 2048LL;
      v43 = (unsigned __int16 *)((v15 + 16) & -(__int64)(v15 != 0));
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
        v15 + 16,
        byte_14014926D,
        v16,
        v17,
        (__int64)&v44,
        (__int64)&v38,
        &v43,
        (__int64)&DoesSystemSupportStaticMdmNow,
        (__int64)&v37,
        (__int64)&v36,
        (__int64)&v35 + 4,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v42,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        &v40,
        (__int64)&v41,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        &v39);
    }
  }
  else if ( (unsigned int)dword_1401685B8 > 5 && tlgKeywordOn((__int64)&dword_1401685B8, 0x400000000200LL) )
  {
    v19 = *((_QWORD *)a1 + 3);
    if ( v19 )
    {
      v40 = (void *)(v19 + 32);
      v33 = *(_DWORD *)(v19 + 28);
      v32 = *(_DWORD *)(v19 + 24);
      v31 = *(_DWORD *)(v19 + 356);
      v20 = *(_QWORD *)(v19 + 16);
    }
    else
    {
      v40 = &unk_1400D2458;
      v20 = (__int64)v18;
      v33 = (int)v18;
      v32 = (int)v18;
      v31 = -1;
    }
    v21 = *((_QWORD *)a1 + 2);
    v44 = v20;
    if ( v21 )
    {
      v39 = (void *)(v21 + 32);
      v30 = *(_DWORD *)(v21 + 28);
      v29 = *(_DWORD *)(v21 + 24);
      v28 = *(_DWORD *)(v21 + 356);
      v22 = *(unsigned __int16 **)(v21 + 16);
    }
    else
    {
      v39 = &unk_1400D2458;
      v22 = v18;
      v30 = (int)v18;
      v29 = (int)v18;
      v28 = -1;
    }
    v43 = v22;
    v23 = *((_QWORD *)a1 + 1);
    if ( v23 )
    {
      v24 = *(_DWORD *)(v23 + 72);
    }
    else
    {
      v24 = (int)v18;
    }
    v38 = v24;
    v35 = v45[89];
    v37 = a3;
    v36 = a2;
    DoesSystemSupportStaticMdmNow = DISPLAY_MUX_MGR::DoesSystemSupportStaticMdmNow(
                                      qword_14016B518,
                                      (struct _DISPLAYCONFIG_DISPLAYMUX_MUX_INFO *)v45);
    v25 = *((_QWORD *)a1 + 1);
    v34 = 2;
    v41 = 2048LL;
    v42 = (unsigned __int16 *)((v25 + 16) & -(__int64)(v25 != 0));
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapBuffer<_UNICODE_STRING>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v25 + 16,
      byte_140149102,
      v26,
      v27,
      (__int64)&v41,
      (__int64)&v34,
      &v42,
      (__int64)&DoesSystemSupportStaticMdmNow,
      (__int64)&v35,
      (__int64)&v35 + 4,
      (__int64)&v36,
      (__int64)&v37,
      (__int64)&v38,
      (__int64)&v43,
      (__int64)&v28,
      (__int64)&v29,
      (__int64)&v30,
      &v39,
      (__int64)&v44,
      (__int64)&v31,
      (__int64)&v32,
      (__int64)&v33,
      &v40);
  }
}
