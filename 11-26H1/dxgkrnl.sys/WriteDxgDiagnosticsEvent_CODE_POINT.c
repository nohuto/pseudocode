/*
 * XREFs of ?WriteDxgDiagnosticsEvent_CODE_POINT@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callers:
 *     ?WriteDxgDiagnosticsEvent@@YAXPEAU_DXGK_DIAG_HEADER@@@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33333AEBU_tlgWrapperBinary@@@Z
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U_tlgWrapperBinary@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3333AEBU_tlgWrapperBinary@@@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsCodePointTypeNoisy@@YAHW4_DXGK_DIAG_CODE_POINT_TYPE@@@Z
 *     _tlgKeywordOn
 */

void __fastcall WriteDxgDiagnosticsEvent_CODE_POINT(struct _DXGK_DIAG_HEADER *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  unsigned __int8 *v11; // rdx
  int *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  unsigned __int8 *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  __int64 v20; // r9
  int *v21; // [rsp+28h] [rbp-21h]
  int v22; // [rsp+60h] [rbp+17h] BYREF
  int v23; // [rsp+64h] [rbp+1Bh] BYREF
  struct _DXGK_DIAG_HEADER *v24; // [rsp+68h] [rbp+1Fh] BYREF
  __int16 v25; // [rsp+70h] [rbp+27h]
  int v26; // [rsp+B0h] [rbp+67h] BYREF
  int v27; // [rsp+B8h] [rbp+6Fh] BYREF
  int v28; // [rsp+C0h] [rbp+77h] BYREF
  int v29; // [rsp+C8h] [rbp+7Fh] BYREF

  if ( !(unsigned int)IsCodePointTypeNoisy(*((_DWORD *)a1 + 12), a2, *((unsigned int *)a1 + 12), a4) )
  {
    if ( *((_BYTE *)DXGGLOBAL::GetGlobal() + 304896) )
    {
      if ( (unsigned int)dword_1401685F0 <= 1
        || !tlgKeywordOn((__int64)&dword_1401685F0, 0x200000000010LL)
        || !tlgKeywordOn((__int64)&dword_1401685F0, v13) )
      {
        goto LABEL_4;
      }
      v11 = (unsigned __int8 *)&unk_140146D6F;
    }
    else
    {
      if ( (unsigned int)dword_1401685F0 <= 4 )
      {
        return;
      }
      if ( (qword_140168600 & 0x200000000010LL) == 0 )
      {
        goto LABEL_4;
      }
      v8 = qword_140168608;
      if ( (qword_140168608 & 0x200000000010LL) != qword_140168608 )
      {
        goto LABEL_4;
      }
      v11 = (unsigned __int8 *)&unk_140146C5F;
    }
    v25 = *((_WORD *)a1 + 2);
    v26 = *((_DWORD *)a1 + 15);
    v27 = *((_DWORD *)a1 + 14);
    v28 = *((_DWORD *)a1 + 13);
    v29 = *((_DWORD *)a1 + 12);
    v23 = *((_DWORD *)a1 + 10);
    v21 = &v23;
    v12 = &v22;
    v22 = 8;
    goto LABEL_23;
  }
  if ( (unsigned int)dword_1401685F0 <= 4 )
  {
    return;
  }
  if ( (qword_140168600 & 0x10) != 0
    && (qword_140168608 & 0x10) == qword_140168608
    && tlgKeywordOn((__int64)&dword_1401685F0, 16LL) )
  {
    v11 = (unsigned __int8 *)&unk_140146D15;
    v25 = *((_WORD *)a1 + 2);
    v26 = *((_DWORD *)a1 + 15);
    v27 = *((_DWORD *)a1 + 14);
    v28 = *((_DWORD *)a1 + 13);
    v22 = *((_DWORD *)a1 + 10);
    v21 = &v22;
    v12 = &v23;
    v29 = v9;
    v23 = 8;
LABEL_23:
    v24 = a1;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v8,
      v11,
      v9,
      v10,
      (__int64)v12,
      (__int64)v21,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64 *)&v24);
  }
LABEL_4:
  if ( (unsigned int)dword_1401685F0 <= 4
    || (qword_140168600 & 0x400000000010LL) == 0
    || (qword_140168608 & 0x400000000010LL) != qword_140168608 )
  {
    return;
  }
  if ( *((_DWORD *)a1 + 12) != 88 )
  {
    if ( *((_DWORD *)a1 + 12) == 94 )
    {
      if ( !tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
      {
        return;
      }
      v17 = (unsigned __int8 *)&unk_140146BC4;
    }
    else
    {
      if ( *((_DWORD *)a1 + 12) != 111 )
      {
        if ( *((_DWORD *)a1 + 12) == 129 && tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
        {
          v26 = *((_DWORD *)a1 + 14);
          v27 = *((_DWORD *)a1 + 10);
          v28 = 8;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
            v5,
            byte_140146B1C,
            v6,
            v7,
            (__int64)&v28,
            (__int64)&v27,
            (__int64)&v26);
        }
        return;
      }
      if ( !tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
      {
        return;
      }
      v17 = (unsigned __int8 *)&unk_140146C06;
    }
    v26 = *((_DWORD *)a1 + 14);
    v27 = *((_DWORD *)a1 + 13);
    v28 = *((_DWORD *)a1 + 10);
    v29 = 8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v14,
      v17,
      v15,
      v16,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26);
    return;
  }
  if ( tlgKeywordOn((__int64)&dword_1401685F0, 0x400000000010LL) )
  {
    v25 = *((_WORD *)a1 + 2);
    v26 = *((_DWORD *)a1 + 15);
    v27 = *((_DWORD *)a1 + 14);
    v28 = *((_DWORD *)a1 + 13);
    v29 = *((_DWORD *)a1 + 10);
    v24 = a1;
    v23 = 8;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperBinary>(
      v18,
      byte_140146CB9,
      v19,
      v20,
      (__int64)&v23,
      (__int64)&v29,
      (__int64)&v28,
      (__int64)&v27,
      (__int64)&v26,
      (__int64 *)&v24);
  }
}
