/*
 * XREFs of _lambda_b3a87ece1960c3e0e6b33fea34338e70_::operator()
 * Callers:
 *     _DXGKCALLONEXIT__lambda_b3a87ece1960c3e0e6b33fea34338e70____::_2_::DXGKCALLONEXIT::_DXGKCALLONEXIT
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@U2@U2@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4444@Z
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     DxgkWriteDiagEntry
 *     McTemplateK0qtqqq_EtwWriteTransfer
 *     memset
 */

char __fastcall lambda_b3a87ece1960c3e0e6b33fea34338e70_::operator()(__int64 a1)
{
  int v2; // r9d
  int CurrentProcessSessionId; // eax
  int v4; // edi
  __int64 v5; // r8
  __int64 v6; // r9
  int *v7; // rax
  int v8; // ecx
  int *v9; // rax
  int v10; // ecx
  unsigned int *v11; // rax
  int v13; // [rsp+50h] [rbp-19h] BYREF
  int v14; // [rsp+54h] [rbp-15h] BYREF
  int v15; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v16; // [rsp+5Ch] [rbp-Dh] BYREF
  int v17; // [rsp+60h] [rbp-9h] BYREF
  __int64 v18; // [rsp+68h] [rbp-1h] BYREF
  _OWORD v19[4]; // [rsp+70h] [rbp+7h] BYREF

  memset(v19, 0, sizeof(v19));
  v2 = **(unsigned __int8 **)(a1 + 16);
  *(_QWORD *)((char *)&v19[3] + 4) = __PAIR64__(**(_DWORD **)a1, (**(_DWORD **)(a1 + 24) << 16) + **(_DWORD **)(a1 + 8));
  v19[0] = 0x4000000006uLL;
  memset(&v19[1], 0, 28);
  LODWORD(v19[3]) = 76;
  HIDWORD(v19[3]) = v2;
  DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v19);
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  v4 = CurrentProcessSessionId;
  if ( (unsigned int)dword_140168660 > 5 )
  {
    LOBYTE(CurrentProcessSessionId) = tlgKeywordOn((__int64)&dword_140168660, 0x400000000000LL);
    if ( (_BYTE)CurrentProcessSessionId )
    {
      v7 = *(int **)(a1 + 24);
      v13 = **(unsigned __int8 **)(a1 + 16);
      v8 = *v7;
      v9 = *(int **)(a1 + 8);
      v14 = v8;
      v10 = *v9;
      v11 = *(unsigned int **)a1;
      v15 = v10;
      v16 = *v11;
      v17 = v4;
      v18 = 33556480LL;
      LOBYTE(CurrentProcessSessionId) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                                          v16,
                                          byte_140144478,
                                          v5,
                                          v6,
                                          (__int64)&v18,
                                          (__int64)&v17,
                                          (__int64)&v16,
                                          (__int64)&v15,
                                          (__int64)&v14,
                                          (__int64)&v13);
    }
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
  {
    LOBYTE(CurrentProcessSessionId) = McTemplateK0qtqqq_EtwWriteTransfer(
                                        *(_QWORD *)(a1 + 24),
                                        *(_QWORD *)(a1 + 8),
                                        **(unsigned __int8 **)(a1 + 16),
                                        **(_DWORD **)a1,
                                        **(_BYTE **)(a1 + 16),
                                        **(_DWORD **)(a1 + 8),
                                        **(_DWORD **)(a1 + 24),
                                        v4);
  }
  return CurrentProcessSessionId;
}
