/*
 * XREFs of RaidCaptureLiveDump
 * Callers:
 *     StorPortExtendedFunction
 * Callees:
 *     __security_check_cookie
 *     McTemplateK0quuujjzssszqqd_EtwWriteTransfer
 *     RaCaptureLiveDumpAllowed
 *     RaidDriverGetName
 */

__int64 __fastcall RaidCaptureLiveDump(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  __int64 v4; // r15
  bool v5; // zf
  __int64 v8; // rsi
  int v9; // r10d
  __int64 v10; // r8
  int v11; // r10d
  __int64 v12; // r11
  unsigned int v13; // esi
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  const wchar_t *v17; // r14
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  const char *v20; // r8
  const char *v21; // rdx
  const char *v22; // rdi
  __int64 v24; // [rsp+40h] [rbp-C8h]
  int v25; // [rsp+90h] [rbp-78h]
  __int128 v26; // [rsp+98h] [rbp-70h] BYREF
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v28; // [rsp+B8h] [rbp-50h] BYREF

  LOBYTE(v3) = RaidNullAddress;
  LOBYTE(v4) = 0;
  v25 = RaidNullAddress;
  v5 = *(_DWORD *)a3 == 40;
  v28 = 0LL;
  v27 = 0LL;
  v26 = 0LL;
  if ( v5
    && *(_DWORD *)(a3 + 4) == 40
    && *(_QWORD *)(a3 + 32)
    && (v8 = *(_QWORD *)(a3 + 16)) != 0
    && *(_DWORD *)(a3 + 24) == 1
    && ((v9 = *(_DWORD *)(a3 + 8), v9 == 1) || v9 == 2) )
  {
    if ( RaCaptureLiveDumpAllowed(a1, a2, a3) )
    {
      v4 = *(int *)(v10 + 12);
      v14 = 0;
      if ( v11 == 1 )
      {
        v14 = 2;
      }
      if ( a2 )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = *(unsigned __int16 *)(a1 + 4800);
      }
      LODWORD(v24) = v14;
      v13 = DbgkWerCaptureLiveKernelDump(v8, 481LL, 1LL, v4, v15, v12, v10, (__int64)RaidCaptureLiveDumpCallBack, v24);
    }
    else
    {
      v13 = -1073741823;
    }
  }
  else
  {
    v13 = -1073741811;
  }
  if ( StorEtwLoggingEnabled )
  {
    if ( a2 )
    {
      v3 = *(_DWORD *)(a2 + 104);
      v25 = v3;
      v28 = *(_OWORD *)(a2 + 2104);
    }
    v16 = *(_QWORD *)(a1 + 16);
    v17 = *(const wchar_t **)(a1 + 5144);
    v27 = *(_OWORD *)(a1 + 5128);
    RaidDriverGetName(v16, (__int64)&v26);
    if ( (byte_1401784B6 & 8) != 0 )
    {
      if ( a2 )
      {
        v18 = 0LL;
      }
      else
      {
        v18 = *(unsigned __int16 *)(a1 + 4800);
      }
      v19 = (const wchar_t *)&unk_1401572D4;
      if ( v17 )
      {
        v19 = v17;
      }
      if ( a2 )
      {
        v20 = (const char *)(a2 + 242);
        v21 = (const char *)(a2 + 177);
        v22 = (const char *)(a2 + 168);
      }
      else
      {
        v22 = (const char *)&dword_14015881C;
        v20 = (const char *)&dword_14015881C;
        v21 = (const char *)&dword_14015881C;
      }
      McTemplateK0quuujjzssszqqd_EtwWriteTransfer(
        v18,
        (__int64)v21,
        (__int64)v20,
        *(_DWORD *)(a1 + 56),
        v3,
        SBYTE1(v25),
        SBYTE2(v25),
        (__int64)&v28,
        (__int64)&v27,
        *((const wchar_t **)&v26 + 1),
        v22,
        v21,
        v20,
        v19,
        v18,
        v4,
        v13);
    }
  }
  return v13;
}
