/*
 * XREFs of ?IsHeaderValid@CRingBuffer@Diagnostics@Microsoft@@AEAA_NAEBURingBufferFileHeader@23@K@Z @ 0x180071934
 * Callers:
 *     ??0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800710AC (--0CRingBuffer@Diagnostics@Microsoft@@QEAA@W4TriggerPersistence@@W4TriggerLatency@@KIIAEBV-$basi.c)
 *     ?Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z @ 0x180071AB4 (-Read@CRingBuffer@Diagnostics@Microsoft@@QEAAJAEAUReadResult@23@@Z.c)
 *     ?CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@IW4TriggerPersistence@@@Z @ 0x18007268C (-CommitPreCompressBuffer@CRingBuffer@Diagnostics@Microsoft@@AEAAJ_NAEBV-$basic_string@DU-$char_t.c)
 *     ?ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z @ 0x18007299C (-ReadWrappedFromOffset@CRingBuffer@Diagnostics@Microsoft@@AEAAJIPEAEI@Z.c)
 *     ?Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z @ 0x180072B48 (-Erase@CRingBuffer@Diagnostics@Microsoft@@QEAAJI@Z.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

char __fastcall Microsoft::Diagnostics::CRingBuffer::IsHeaderValid(
        Microsoft::Diagnostics::CRingBuffer *this,
        const struct Microsoft::Diagnostics::RingBufferFileHeader *a2,
        const GUID *a3,
        const GUID *a4)
{
  __int64 v4; // r10
  int v6; // [rsp+30h] [rbp-D0h] BYREF
  int v7; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v8; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v9; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pData[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v11; // [rsp+70h] [rbp-90h]
  __int64 v12; // [rsp+78h] [rbp-88h]
  _QWORD *v13; // [rsp+80h] [rbp-80h]
  __int64 v14; // [rsp+88h] [rbp-78h]
  const struct Microsoft::Diagnostics::RingBufferFileHeader *v15; // [rsp+90h] [rbp-70h]
  _QWORD v16[17]; // [rsp+98h] [rbp-68h] BYREF
  int v17; // [rsp+150h] [rbp+50h] BYREF

  v17 = (int)a3;
  v4 = (unsigned int)a3;
  if ( *(const char near *const *)a2 == Microsoft::Diagnostics::CRingBuffer::k_ringBufferFileSignature )
  {
    a4 = (const GUID *)*((unsigned int *)a2 + 7);
    if ( (_DWORD)a4 )
    {
      a3 = (const GUID *)((unsigned int)a3 - 42LL);
      if ( (unsigned __int64)a4 <= v4 - 42
        && (unsigned int)v4 > 0x2A
        && *((_DWORD *)a2 + 6) <= (unsigned int)a4
        && *((_DWORD *)a2 + 4) <= (unsigned int)a4
        && *((_DWORD *)a2 + 5) <= (unsigned int)a4
        && *((_DWORD *)a2 + 8) <= *((_DWORD *)a2 + 9) )
      {
        return 1;
      }
    }
  }
  if ( (unsigned int)dword_180143610 > 5 )
  {
    v12 = 4LL;
    v11 = &v17;
    v13 = v16;
    v16[1] = (char *)a2 + 28;
    v16[3] = (char *)a2 + 24;
    v16[5] = (char *)a2 + 16;
    v16[7] = (char *)a2 + 16;
    v8 = *((unsigned int *)a2 + 8);
    v16[9] = &v8;
    v9 = *((unsigned int *)a2 + 9);
    v16[11] = &v9;
    v6 = *(char *)this;
    v16[13] = &v6;
    v7 = *((char *)this + 1);
    v16[15] = &v7;
    v14 = 2LL;
    v15 = a2;
    v16[0] = 8LL;
    v16[2] = 4LL;
    v16[4] = 4LL;
    v16[6] = 4LL;
    v16[8] = 4LL;
    v16[10] = 8LL;
    v16[12] = 8LL;
    v16[14] = 4LL;
    v16[16] = 4LL;
    TlgWrite(this, &unk_1801125D5, a3, a4, 0xDu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return 0;
}
