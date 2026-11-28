/*
 * XREFs of ?RecoverDirtyHeaderData@CRingBuffer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180072F5C
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z @ 0x180016E2C (-ComputeCRC32@Utils@Diagnostics@Microsoft@@SAIPEBEI@Z.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z @ 0x18007299C (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z.c)
 *     ?DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@AEAIAEAW4TriggerPersistence@@@Z @ 0x180073380 (-DeserializeUploadData@CRingBuffer@Diagnostics@Microsoft@@SAKPEBEKAEA_NAEAV-$basic_string@DU-$ch.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 *     ??_U@YAPEAX_K@Z @ 0x1800DDC3C (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CRingBuffer::RecoverDirtyHeaderData(
        Microsoft::Diagnostics::CRingBuffer *this,
        __int64 a2,
        const GUID *a3,
        const GUID *a4)
{
  _DWORD *v5; // rax
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  unsigned __int8 *v8; // rbx
  unsigned __int8 *v9; // rsi
  int v10; // eax
  unsigned int v11; // r15d
  const struct _TlgProvider_t *v12; // rcx
  unsigned int v13; // eax
  char v14; // [rsp+40h] [rbp-108h] BYREF
  char v15[3]; // [rsp+41h] [rbp-107h] BYREF
  unsigned int v16; // [rsp+44h] [rbp-104h] BYREF
  int v17; // [rsp+48h] [rbp-100h] BYREF
  int v18; // [rsp+4Ch] [rbp-FCh] BYREF
  unsigned __int8 *v19; // [rsp+50h] [rbp-F8h] BYREF
  unsigned __int8 *v20[2]; // [rsp+58h] [rbp-F0h] BYREF
  __int64 v21; // [rsp+68h] [rbp-E0h]
  __int64 v22; // [rsp+70h] [rbp-D8h]
  void *v23; // [rsp+78h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+88h] [rbp-C0h]
  unsigned __int64 v25; // [rsp+90h] [rbp-B8h]
  unsigned __int8 v26[4]; // [rsp+98h] [rbp-B0h] BYREF
  int v27; // [rsp+9Ch] [rbp-ACh]
  int v28; // [rsp+A0h] [rbp-A8h]
  int v29; // [rsp+A4h] [rbp-A4h]
  unsigned int v30; // [rsp+A8h] [rbp-A0h]
  char v31; // [rsp+ADh] [rbp-9Bh]
  char pData[32]; // [rsp+B0h] [rbp-98h] BYREF
  unsigned int *v33; // [rsp+D0h] [rbp-78h]
  __int64 v34; // [rsp+D8h] [rbp-70h]
  int *v35; // [rsp+E0h] [rbp-68h]
  __int64 v36; // [rsp+E8h] [rbp-60h]
  int *v37; // [rsp+F0h] [rbp-58h]
  __int64 v38; // [rsp+F8h] [rbp-50h]
  unsigned __int8 **v39; // [rsp+100h] [rbp-48h]
  __int64 v40; // [rsp+108h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+0h]

  v22 = -2LL;
  try
  {
    v5 = (_DWORD *)*((_QWORD *)this + 6);
    v11 = v5[5];
    v17 = 0;
    v16 = 0;
    v6 = v5[7] - v5[6];
    while ( v16 < v6
         && (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v11, v26, (const GUID *)0x16) >= 0
         && v27 == v17 + *(_DWORD *)(*((_QWORD *)this + 6) + 36LL)
         && (unsigned int)(v29 - 1) <= 0x3FFFF
         && v30 <= 0x1F4
         && (!v31 || v28) )
    {
      v7 = v28 + v29 + 22;
      v8 = (unsigned __int8 *)operator new[](v7);
      v19 = v8;
      if ( (int)Microsoft::Diagnostics::CRingBuffer::ReadWrappedFromOffset(this, v11, v8, (const GUID *)v7) < 0 )
        goto LABEL_10;
      v15[0] = 0;
      v25 = 15LL;
      v24 = 0LL;
      LOBYTE(v23) = 0;
      *(_OWORD *)v20 = 0LL;
      v21 = 0LL;
      v18 = 0;
      v14 = -1;
      Microsoft::Diagnostics::CRingBuffer::DeserializeUploadData(v8, v7, v15, &v23, v20, &v18, &v14);
      v9 = v20[0];
      v10 = Microsoft::Diagnostics::Utils::ComputeCRC32(v20[0], LODWORD(v20[1]) - LODWORD(v20[0]));
      if ( v10 != *(_DWORD *)v26 )
      {
        if ( v9 )
          operator delete(v9);
        if ( v25 >= 0x10 )
          operator delete(v23);
        v25 = 15LL;
        v24 = 0LL;
        LOBYTE(v23) = 0;
LABEL_10:
        operator delete[](v8);
        break;
      }
      ++v17;
      v16 += v7;
      v11 = (v7 + v11) % *(_DWORD *)(*((_QWORD *)this + 6) + 28LL);
      if ( v9 )
        operator delete(v9);
      if ( v25 >= 0x10 )
        operator delete(v23);
      v25 = 15LL;
      v24 = 0LL;
      LOBYTE(v23) = 0;
      operator delete[](v8);
    }
    *(_DWORD *)(*((_QWORD *)this + 6) + 24LL) += v16;
    v12 = (const struct _TlgProvider_t *)*((_QWORD *)this + 6);
    *((_DWORD *)v12 + 9) += v17;
    *(_DWORD *)(*((_QWORD *)this + 6) + 20LL) = v11;
    if ( (unsigned int)dword_180143610 > 5 )
    {
      v33 = &v16;
      v34 = 4LL;
      v35 = &v17;
      v36 = 4LL;
      v18 = *(char *)this;
      v37 = &v18;
      v38 = 4LL;
      LODWORD(v19) = *((char *)this + 1);
      v39 = &v19;
      v40 = 4LL;
      TlgWrite(v12, &unk_180111FFC, a3, a4, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    v13 = wil::ResultFromCaughtException(v12);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      892LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\ringbuffer.cpp",
      (const char *)v13);
  }
}
