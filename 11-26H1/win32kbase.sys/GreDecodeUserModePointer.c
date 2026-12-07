/*
 * XREFs of ?GreDecodeUserModePointer@@YAPEAXPEAX@Z
 * Callers:
 *     ??0RGNOBJAPI@@QEAA@PEAUHRGN__@@HH@Z
 *     ?bDelete@XDCOBJ@@QEAA_NK@Z
 *     ?bDeleteRGNOBJAPI@RGNOBJAPI@@QEAAHXZ
 *     ?FreeDCAttributes@@YAXAEAUSESSION_GLOBALS@Base@Gre@@PEAVDC@@@Z
 *     ?GetUserAttr@DCOBJ@@AEAAPEAU_DC_ATTR@@XZ
 *     ?RestoreAttributesHelper@DCOBJ@@AEAAXXZ
 *     ?SaveAttributes@DCOBJ@@AEAAHXZ
 *     ?SaveAttributesHelper@DCOBJ@@AEAAHXZ
 *     ?SetCachedDpiScaleValue@DC@@QEAAXJ@Z
 *     ?UpdateUserRgn@RGNOBJ@@QEAAXXZ
 *     ?vLock@DCOBJ@@QEAAXPEAUHDC__@@@Z
 *     bDeleteBrush
 *     GrepDeleteDC
 * Callees:
 *     ??1Serializer@NSInstrumentation@@QEAA@XZ
 *     ?Deserialize@?$DeserializedTypeIsolationFactory@V?$CDeserializedTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CDeserializedTypeIsolation@$0KAAA@$0KA@@2@V?$CDeserializedTypeIsolation@$0MAAA@$0MA@@2@V?$CDeserializedTypeIsolation@$0JAAA@$0JA@@2@V?$CDeserializedTypeIsolation@$0BEAAA@$0BEA@@2@V?$CDeserializedTypeIsolation@$0NOAAA@$0NOA@@2@V?$CDeserializedTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVDeserializer@NSInstrumentation@@@Z
 *     ?GreAcquirePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?GreReleasePushLockExclusive@@YAXPEAVW32_PUSH_LOCK@@@Z
 *     ?Serialize@?$TypeIsolationFactory@V?$CLookAsideTypeIsolation@$0CMAAA@$0CMA@@NSInstrumentation@@V?$CTypeIsolation@$0KAAA@$0KA@@2@V?$CTypeIsolation@$0MAAA@$0MA@@2@V?$CLookAsideTypeIsolation@$0JAAA@$0JA@@2@V?$CTypeIsolation@$0BEAAA@$0BEA@@2@V?$CTypeIsolation@$0NOAAA@$0NOA@@2@V?$CTypeIsolation@$0IAAA@$0IA@@2@@gdi@@SA_NPEAPEAEAEAVSerializer@NSInstrumentation@@@Z
 *     _GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()
 *     EngSetLastError
 *     GreDeleteFastMutex
 *     memmove
 *     PALLOCMEM
 */

__int64 __fastcall GreDecodeUserModePointer(void *a1)
{
  __int64 *CurrentProcessWin32Process; // rax
  __int64 *v3; // rdi
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v8; // rsi
  char *v9; // rax
  char *v10; // rbx
  unsigned __int64 v11; // rax
  __int64 *v12; // rcx
  _QWORD *v13; // rcx
  __int64 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+50h] [rbp-38h] BYREF
  __int64 v16; // [rsp+58h] [rbp-30h]
  __int128 v17; // [rsp+60h] [rbp-28h] BYREF
  __int64 v18; // [rsp+70h] [rbp-18h]
  __int64 v19; // [rsp+78h] [rbp-10h]

  if ( a1 )
  {
    CurrentProcessWin32Process = (__int64 *)PsGetCurrentProcessWin32Process();
    v3 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process && *CurrentProcessWin32Process )
    {
      if ( PsGetProcessWow64Process(*CurrentProcessWin32Process) )
      {
        v4 = *((unsigned int *)v3 + 70);
        v5 = (unsigned int)__ROR4__((_DWORD)a1, 32 - (v3[35] & 0x1F));
      }
      else
      {
        if ( (*((_DWORD *)v3 + 69) & 0x20) != 0 )
        {
          return __ROR8__(a1, 64 - ((_BYTE)v3[35] & 0x3Fu)) ^ *((unsigned int *)v3 + 70);
        }
        v4 = v3[35];
        v5 = __ROR8__(a1, 64 - ((_BYTE)v3[35] & 0x3Fu));
      }
      return v4 ^ v5;
    }
    v8 = *(_QWORD *)(W32GetSessionState() + 88);
    if ( v8 != -3736 )
    {
      GreAcquirePushLockExclusive((PULONG_PTR)(v8 + 3736));
    }
    v9 = (char *)PALLOCMEM(0x180000uLL, 0x706D7447u);
    v10 = v9;
    if ( v9 )
    {
      memmove(v9, *(const void **)(v8 + 1856), 0x180000uLL);
      *(_QWORD *)(v8 + 3752) = v10;
    }
    else
    {
      EngSetLastError(8u);
    }
    v11 = PALLOCMEM(0x40uLL, 0x6F736955u);
    *(_QWORD *)(v8 + 3744) = v11;
    if ( v11 )
    {
      v12 = *(__int64 **)(v8 + 4384);
      v18 = 0LL;
      v17 = 0LL;
      v19 = 0LL;
      if ( gdi::TypeIsolationFactory<NSInstrumentation::CLookAsideTypeIsolation<180224,704>,NSInstrumentation::CTypeIsolation<40960,160>,NSInstrumentation::CTypeIsolation<49152,192>,NSInstrumentation::CLookAsideTypeIsolation<36864,144>,NSInstrumentation::CTypeIsolation<81920,320>,NSInstrumentation::CTypeIsolation<909312,3552>,NSInstrumentation::CTypeIsolation<32768,128>>::Serialize(
             v12,
             (NSInstrumentation::Serializer *)&v17) )
      {
        v13 = *(_QWORD **)(v8 + 3744);
        v15 = v17;
        v16 = v18;
        gdi::DeserializedTypeIsolationFactory<NSInstrumentation::CDeserializedTypeIsolation<180224,704>,NSInstrumentation::CDeserializedTypeIsolation<40960,160>,NSInstrumentation::CDeserializedTypeIsolation<49152,192>,NSInstrumentation::CDeserializedTypeIsolation<36864,144>,NSInstrumentation::CDeserializedTypeIsolation<81920,320>,NSInstrumentation::CDeserializedTypeIsolation<909312,3552>,NSInstrumentation::CDeserializedTypeIsolation<32768,128>>::Deserialize(
          v13,
          (NSInstrumentation::Deserializer *)&v15);
      }
      NSInstrumentation::Serializer::~Serializer((void **)&v17);
    }
    LODWORD(v14) = 0;
    v15 = v8;
    DbgkWerCaptureLiveKernelDump((__int64)L"GreLKD", 400LL, 41LL, 0LL, 0LL, 0LL, 0LL, 0LL, v14);
    LOBYTE(v16) = 0;
    GrepCaptureLiveMemoryDump_::_2_::_lambda_1_::operator()(&v15);
    if ( v10 )
    {
      GreDeleteFastMutex(v10);
    }
    if ( v8 != -3736 )
    {
      GreReleasePushLockExclusive((PULONG_PTR)(v8 + 3736));
    }
  }
  return 0LL;
}
