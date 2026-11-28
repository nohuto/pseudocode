/*
 * XREFs of LoadStringBaseExW @ 0x180010BE0
 * Callers:
 *     LoadStringA @ 0x1800064B0 (LoadStringA.c)
 *     ConvertTimeZoneMuiString @ 0x18001066C (ConvertTimeZoneMuiString.c)
 *     LoadStringW @ 0x1800108A0 (LoadStringW.c)
 * Callees:
 *     BasepMapModuleHandle @ 0x180010D18 (BasepMapModuleHandle.c)
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     IsTermsrvDeleteKeyPresent @ 0x1800787B4 (IsTermsrvDeleteKeyPresent.c)
 *     memcpy_0 @ 0x18007919C (memcpy_0.c)
 */

__int64 __fastcall LoadStringBaseExW(__int64 a1, __int64 a2, PCWSTR *a3, int a4, unsigned __int16 a5)
{
  unsigned int v7; // r15d
  NTSTATUS v9; // ebp
  void *v10; // rax
  int v11; // eax
  size_t v12; // rbx
  PCWSTR *v13; // r8
  int ReturnStringLen; // [rsp+78h] [rbp+10h] BYREF
  PCWSTR ReturnString; // [rsp+80h] [rbp+18h] BYREF

  ReturnString = 0LL;
  ReturnStringLen = 0;
  v7 = a2;
  v9 = -1073741811;
  if ( !a3 )
    goto LABEL_19;
  LOBYTE(a2) = 1;
  v10 = (void *)BasepMapModuleHandle(a1, a2);
  if ( !v10 )
    goto LABEL_19;
  v9 = RtlLoadString(v10, (unsigned __int16)v7, (PCWSTR)a5, 1u, &ReturnString, (PUSHORT)&ReturnStringLen, 0LL, 0LL);
  if ( v9 >= 0 && ReturnString )
  {
    if ( a4 )
    {
      v11 = ReturnStringLen;
      if ( ReturnStringLen > --a4 )
        v11 = a4;
      ReturnStringLen = v11;
      v12 = 2LL * v11;
      memcpy_0(a3, ReturnString, v12);
      *(_WORD *)((char *)a3 + v12) = 0;
    }
    else
    {
      *a3 = ReturnString;
    }
  }
  else if ( a4 )
  {
    *(_WORD *)a3 = 0;
    ReturnStringLen = 0;
  }
  if ( ReturnStringLen > 0 && (unsigned __int8)IsTermsrvDeleteKeyPresent() )
  {
    v13 = a3;
    if ( !a4 )
      v13 = (PCWSTR *)*a3;
    BasepNotifyLoadStringResource(a1, v7, v13, 0LL);
  }
  if ( v9 < 0 )
LABEL_19:
    BaseSetLastNTError((unsigned int)v9);
  return (unsigned int)ReturnStringLen;
}
