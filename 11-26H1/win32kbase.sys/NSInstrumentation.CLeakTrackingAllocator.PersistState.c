/*
 * XREFs of ?PersistState@CLeakTrackingAllocator@NSInstrumentation@@AEAAXXZ
 * Callers:
 *     ?Create@CLeakTrackingAllocator@NSInstrumentation@@SAPEAV12@PEAX_N@Z
 *     ?Destroy@CLeakTrackingAllocator@NSInstrumentation@@SAXPEAV12@@Z
 * Callees:
 *     ?GetOutstandingPoolTags@CLeakTrackingAllocator@NSInstrumentation@@QEBA_KPEAI_KPEA_K@Z
 *     ?PlatformPersistConfig32@NSInstrumentation@@YAXPEBGQEBQEBGPEBIPEA_N_K@Z
 *     __security_check_cookie
 */

void __fastcall NSInstrumentation::CLeakTrackingAllocator::PersistState(
        NSInstrumentation::CLeakTrackingAllocator *this)
{
  NSInstrumentation *v2; // rcx
  int v3; // edx
  unsigned int v4; // eax
  unsigned __int16 v5[4]; // [rsp+30h] [rbp-39h] BYREF
  const wchar_t *v6; // [rsp+38h] [rbp-31h]
  const wchar_t *v7; // [rsp+40h] [rbp-29h]
  const wchar_t *v8; // [rsp+48h] [rbp-21h]
  const wchar_t *v9; // [rsp+50h] [rbp-19h]
  const wchar_t *v10; // [rsp+58h] [rbp-11h]
  const wchar_t *v11; // [rsp+60h] [rbp-9h]
  const wchar_t *v12; // [rsp+68h] [rbp-1h]
  const wchar_t *v13; // [rsp+70h] [rbp+7h]
  const wchar_t *v14; // [rsp+78h] [rbp+Fh]
  unsigned __int16 *v15; // [rsp+80h] [rbp+17h] BYREF
  unsigned int v16[4]; // [rsp+88h] [rbp+1Fh] BYREF
  __int128 v17; // [rsp+98h] [rbp+2Fh]
  unsigned int v18[4]; // [rsp+A8h] [rbp+3Fh] BYREF

  v2 = (NSInstrumentation *)*((_QWORD *)this + 15);
  v3 = 0;
  *(_QWORD *)v5 = L"LeakTrackingAllocatorMode";
  v6 = L"PoolLeakedState";
  v7 = L"LeakedPoolTag0";
  v8 = L"LeakedPoolTag1";
  v9 = L"LeakedPoolTag2";
  v10 = L"LeakedPoolTag3";
  v11 = L"LeakedPoolTag4";
  v12 = L"LeakedPoolTag5";
  v13 = L"LeakedPoolTag6";
  v14 = L"LeakedPoolTag7";
  *(_OWORD *)v16 = 0LL;
  v17 = 0LL;
  if ( *((NSInstrumentation **)this + 14) != v2
    || (v2 = (NSInstrumentation *)*((_QWORD *)this + 17), *((NSInstrumentation **)this + 16) != v2) )
  {
    v3 = 1;
  }
  v4 = *(_DWORD *)this;
  v15 = (unsigned __int16 *)__PAIR64__(v3, v4);
  if ( v4 && v4 - 1 <= 1 )
  {
    NSInstrumentation::CLeakTrackingAllocator::GetOutstandingPoolTags(this, v16, 8LL, (unsigned __int64 *)v18);
  }
  NSInstrumentation::PlatformPersistConfig32(v2, v5, (const unsigned __int16 **)&v15, v18);
}
