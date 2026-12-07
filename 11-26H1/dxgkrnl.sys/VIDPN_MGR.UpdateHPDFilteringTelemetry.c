/*
 * XREFs of ?UpdateHPDFilteringTelemetry@VIDPN_MGR@@QEAAXAEAU_DMM_HPD_FILTER_INFO@@PEAU_GUID@@IE@Z
 * Callers:
 *     ?DmmUpdateHPDFilteringTelemetry@@YAXPEAXAEAU_DMM_HPD_FILTER_INFO@@PEAU_GUID@@IE@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@U3@U3@U3@U3@U3@U3@U3@U3@U2@U2@U2@U3@U3@U?$_tlgWrapperByRef@$0BA@@@U2@U2@U2@U3@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@5555555544455AEBU?$_tlgWrapperByRef@$0BA@@@44455@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetTargetById@DMMVIDEOPRESENTTARGETSET@@QEBAPEAVDMMVIDEOPRESENTTARGET@@I@Z
 *     _tlgKeywordOn
 */

void __fastcall VIDPN_MGR::UpdateHPDFilteringTelemetry(
        DMMVIDEOPRESENTTARGETSET **this,
        struct _DMM_HPD_FILTER_INFO *a2,
        struct _GUID *a3,
        unsigned int a4,
        unsigned __int8 a5)
{
  __int64 v5; // rsi
  struct DXGADAPTER *ContainingAdapter; // r15
  struct DMMVIDEOPRESENTTARGET *TargetById; // rax
  struct DMMVIDEOPRESENTTARGET *v11; // r10
  char *v12; // rbx
  int v13; // eax
  __int128 v14; // xmm0
  char v15; // al
  int v16; // r8d
  int v17; // r8d
  unsigned int *v18; // r9
  __int64 v19; // r10
  __int64 *v20; // r11
  unsigned int v21; // ecx
  bool v22; // al
  __int64 v23; // rcx
  bool v24; // [rsp+D0h] [rbp-80h] BYREF
  bool v25; // [rsp+D1h] [rbp-7Fh] BYREF
  bool v26; // [rsp+D2h] [rbp-7Eh] BYREF
  char v27; // [rsp+D3h] [rbp-7Dh] BYREF
  unsigned __int8 v28; // [rsp+D4h] [rbp-7Ch] BYREF
  bool v29; // [rsp+D5h] [rbp-7Bh] BYREF
  char v30; // [rsp+D6h] [rbp-7Ah] BYREF
  char v31; // [rsp+D7h] [rbp-79h] BYREF
  bool v32; // [rsp+D8h] [rbp-78h] BYREF
  bool v33; // [rsp+D9h] [rbp-77h] BYREF
  bool v34; // [rsp+DAh] [rbp-76h] BYREF
  char v35; // [rsp+DBh] [rbp-75h] BYREF
  int v36; // [rsp+DCh] [rbp-74h] BYREF
  __int64 v37; // [rsp+E0h] [rbp-70h] BYREF
  __int64 v38; // [rsp+E8h] [rbp-68h] BYREF
  __int64 v39; // [rsp+F0h] [rbp-60h] BYREF
  struct _DMM_HPD_FILTER_INFO *v40; // [rsp+F8h] [rbp-58h] BYREF
  __int64 v41; // [rsp+100h] [rbp-50h] BYREF
  __int64 v42; // [rsp+108h] [rbp-48h] BYREF
  __int64 v43; // [rsp+110h] [rbp-40h] BYREF
  _QWORD v44[7]; // [rsp+118h] [rbp-38h] BYREF
  bool v45; // [rsp+160h] [rbp+10h] BYREF

  v5 = a4;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter((VIDPN_MGR *)this);
  TargetById = DMMVIDEOPRESENTTARGETSET::GetTargetById(this[15], v5);
  v11 = TargetById;
  if ( !TargetById )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 5693;
    return;
  }
  v12 = (char *)TargetById + 568;
  v13 = *((_DWORD *)a2 + 10);
  if ( (v13 & 0xC0000) == 0 )
  {
    goto LABEL_3;
  }
  *(struct _GUID *)a2 = *a3;
  if ( (_BYTE)v13 == 8 )
  {
    v15 = *(_DWORD *)(*((_QWORD *)v11 + 67) + 168LL);
  }
  else
  {
    v15 = 0;
  }
  *((_BYTE *)a2 + 41) = v15;
  v16 = *((_DWORD *)a2 + 10);
  if ( (v16 & 0x10000) != 0 )
  {
LABEL_12:
    *(_OWORD *)v12 = *(_OWORD *)a2;
    *((_OWORD *)v12 + 1) = *((_OWORD *)a2 + 1);
    v14 = *((_OWORD *)a2 + 2);
    goto LABEL_4;
  }
  if ( (v16 & 0x20000) != 0 )
  {
    goto LABEL_18;
  }
  if ( (*((_DWORD *)v11 + 152) & 0x40000) != 0 )
  {
    if ( (__int64)(*((_QWORD *)a2 + 2) - *((_QWORD *)v11 + 73)) > 100000000 )
    {
      if ( (v16 & 0x40000) != 0 )
      {
        goto LABEL_12;
      }
LABEL_3:
      v14 = 0LL;
      *(_OWORD *)v12 = 0LL;
      *((_OWORD *)v12 + 1) = 0LL;
LABEL_4:
      *((_OWORD *)v12 + 2) = v14;
      return;
    }
LABEL_18:
    if ( (unsigned int)dword_140168660 > 5 && tlgKeywordOn((__int64)&dword_140168660, 0x400000000080LL) )
    {
      v21 = *v18;
      v40 = a2;
      v45 = (v17 & 0x80000) != 0;
      v24 = (v17 & 0x40000) != 0;
      v37 = *((_QWORD *)a2 + 4);
      v38 = *((_QWORD *)a2 + 3);
      v39 = *((_QWORD *)a2 + 2);
      v25 = (v21 & 0x80000) != 0;
      v26 = (v21 & 0x40000) != 0;
      v41 = *(_QWORD *)(v19 + 600);
      v42 = *(_QWORD *)(v19 + 592);
      v43 = *v20;
      v27 = BYTE2(v21) & 1;
      v28 = a5;
      v29 = (_BYTE)v17 == 10;
      v30 = *(_BYTE *)(v19 + 609);
      v31 = HIBYTE(v21) & 1;
      v32 = (v21 & 0x800000) != 0;
      v33 = (v21 & 0x400000) != 0;
      v22 = (v21 & 0x200000) != 0;
      v23 = v21 >> 20;
      v34 = v22;
      LOBYTE(v23) = v23 & 1;
      v44[0] = *(_QWORD *)((char *)ContainingAdapter + 412);
      v36 = *(_DWORD *)(v19 + 24);
      v35 = v23;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
        v23,
        byte_140149C07,
        (const GUID *)v12,
        (__int64)v18,
        (__int64)&v36,
        (__int64)v44,
        (__int64)&v35,
        (__int64)&v34,
        (__int64)&v33,
        (__int64)&v32,
        (__int64)&v31,
        (__int64)&v30,
        (__int64)&v29,
        (__int64)&v28,
        (__int64)&v27,
        (__int64)&v43,
        (__int64)&v42,
        (__int64)&v41,
        (__int64)&v26,
        (__int64)&v25,
        (__int64 *)&v40,
        (__int64)&v39,
        (__int64)&v38,
        (__int64)&v37,
        (__int64)&v24,
        (__int64)&v45);
    }
    if ( (*((_DWORD *)a2 + 10) & 0x60000) == 0x40000 )
    {
      goto LABEL_12;
    }
    goto LABEL_3;
  }
  if ( (v16 & 0x40000) != 0 )
  {
    goto LABEL_12;
  }
}
