/*
 * XREFs of ?IsFontUnreliable@UmfdReliabilityManager@@YA_NUUMFD_RELIABILITY_KEY@@@Z
 * Callers:
 *     ?CreateUsermodeParameters@LoadFontFileRequest@@UEAAJPEAVUmfdTls@@PEAPEAX@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z
 *     ?AcquireShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     ?LowerBound@?$CSortedVector@KUSFontReliabilityInfo@UmfdReliabilityManager@@@NSInstrumentation@@QEBA_KAEBK@Z
 *     ?ReleaseShared@CPrioritizedWriterLock@NSInstrumentation@@QEAAXXZ
 *     _tlgKeywordOn
 */

unsigned __int8 __fastcall UmfdReliabilityManager::IsFontUnreliable(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 SessionState; // rax
  unsigned __int8 v4; // bl
  __int64 v5; // rsi
  char v6; // bp
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // r11
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  unsigned int v13; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v14; // [rsp+68h] [rbp+10h] BYREF
  __int64 v15; // [rsp+70h] [rbp+18h] BYREF

  v2 = a1;
  SessionState = W32GetSessionState(a1, a2);
  v4 = 0;
  v13 = v2;
  v5 = *(_QWORD *)(*(_QWORD *)(SessionState + 96) + 24280LL);
  NSInstrumentation::CPrioritizedWriterLock::AcquireShared((volatile signed __int32 *)v5);
  if ( *(_QWORD *)(v5 + 40)
    && (v8 = NSInstrumentation::CSortedVector<unsigned long,UmfdReliabilityManager::SFontReliabilityInfo>::LowerBound(
               v5,
               &v13),
        v8 < v9)
    && (v10 = *(_QWORD *)(v5 + 48) + 8 * v8, *(_DWORD *)v10 == v2)
    && v10 )
  {
    v4 = *(_BYTE *)(v10 + 4);
    v6 = 1;
  }
  else
  {
    v6 = 0;
  }
  NSInstrumentation::CPrioritizedWriterLock::ReleaseShared((NSInstrumentation::CPrioritizedWriterLock *)v5);
  if ( !v6 )
  {
    return 0;
  }
  if ( (unsigned int)dword_1403B0AF8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_1403B0AF8, 0x400000000000LL) )
    {
      v13 = v4;
      v14 = v2;
      v15 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        (__int64)&dword_1403B0AF8,
        byte_140380864,
        v11,
        v12,
        (__int64)&v15,
        (__int64)&v14,
        (__int64)&v13);
    }
  }
  return v4;
}
