/*
 * XREFs of ?IsEqualByWindowHandle@CInputDest@@QEBA_NPEAXW4HandleValidationType@1@@Z
 * Callers:
 *     ?ProcessAndUnreferencePreviousInput@CTouchProcessor@@IEAAXPEBUCPointerInfoNode@@_KKHH@Z
 *     ?ProcessPrimaryDown@CTouchProcessor@@IEAAHPEBUCPointerInputFrame@@_N@Z
 * Callees:
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     ValidateHbwnd
 *     ValidateHwndEx
 */

char __fastcall CInputDest::IsEqualByWindowHandle(__int64 a1, __int64 a2, int a3)
{
  int v3; // eax
  __int64 v4; // rbx
  __int64 v6; // rdx
  __int64 *v7; // rsi
  int v8; // r8d
  __int64 v9; // rax
  char v11; // di
  __int64 v12; // r8
  __int64 v13; // rax
  int v14; // r8d

  v3 = *(_DWORD *)(a1 + 92);
  v4 = 0LL;
  v6 = 2LL;
  if ( v3 == 2 )
  {
    v7 = *(__int64 **)(a1 + 80);
    if ( a3 )
    {
      v8 = a3 - 1;
      if ( v8 )
      {
        if ( v8 == 1 )
        {
          v9 = ValidateHwndEx(a2, 1LL, 0LL);
          goto LABEL_6;
        }
        v14 = 570;
        goto LABEL_20;
      }
      LOBYTE(v6) = 1;
      v9 = HMValidateHandleNoSecure(a2, v6);
      goto LABEL_6;
    }
LABEL_23:
    if ( v7 )
    {
      v4 = *v7;
    }
    LOBYTE(v4) = v4 == a2;
    return v4;
  }
  v11 = 1;
  if ( v3 != 1 )
  {
    return v4;
  }
  v7 = *(__int64 **)(a1 + 80);
  if ( !a3 )
  {
    goto LABEL_23;
  }
  v12 = (unsigned int)(a3 - 1);
  if ( (_DWORD)v12 )
  {
    if ( (_DWORD)v12 != 1 )
    {
      v14 = 598;
LABEL_20:
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, v14);
      return v4;
    }
    v9 = ValidateHbwnd(a2, 2LL, v12);
LABEL_6:
    if ( v9 )
    {
      if ( (__int64 *)v9 == v7 )
      {
        LOBYTE(v4) = 1;
      }
    }
    return v4;
  }
  LOBYTE(v6) = 23;
  v13 = HMValidateHandleNoSecure(a2, v6);
  if ( !v13 || (__int64 *)v13 != v7 )
  {
    return 0;
  }
  return v11;
}
