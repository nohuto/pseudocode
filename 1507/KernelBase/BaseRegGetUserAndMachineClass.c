/*
 * XREFs of BaseRegGetUserAndMachineClass @ 0x18004E474
 * Callers:
 *     RegSetKeySecurity @ 0x1800345F0 (RegSetKeySecurity.c)
 *     RegGetKeySecurity @ 0x180034AB0 (RegGetKeySecurity.c)
 *     BaseRegNotifyClassKey @ 0x18004C5D8 (BaseRegNotifyClassKey.c)
 *     ValStateInitialize @ 0x18004CC7C (ValStateInitialize.c)
 *     EnumStateInit @ 0x18004D174 (EnumStateInit.c)
 *     BaseRegQueryInfoKeyOldInternal @ 0x1800C48DC (BaseRegQueryInfoKeyOldInternal.c)
 *     BaseRegSetValueInternal @ 0x1800C4DEC (BaseRegSetValueInternal.c)
 *     BaseRegQueryValueInternal @ 0x1800C5098 (BaseRegQueryValueInternal.c)
 *     BaseRegDeleteValueInternal @ 0x1800C5CE0 (BaseRegDeleteValueInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004E830 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18004EF68 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18004F204 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall BaseRegGetUserAndMachineClass(int *a1, void *a2, int a3, _QWORD *a4, _QWORD *a5)
{
  _QWORD *v5; // rsi
  __int64 result; // rax
  int *v11; // rcx
  int v12; // eax
  int v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+44h] [rbp-BCh]
  _BYTE v15[12]; // [rsp+4Ch] [rbp-B4h] BYREF
  UNICODE_STRING Source; // [rsp+58h] [rbp-A8h] BYREF
  char v17; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v18[399]; // [rsp+71h] [rbp-8Fh] BYREF

  v5 = a5;
  v14 = 0LL;
  v13 = 0;
  memset(v15, 0, sizeof(v15));
  Source.Length = 0;
  *(_QWORD *)&Source.MaximumLength = 0LL;
  *(_DWORD *)((char *)&Source.Buffer + 2) = 0;
  HIWORD(Source.Buffer) = 0;
  v17 = 0;
  memset_0(v18, 0, 0x189uLL);
  *a4 = 0LL;
  *a5 = 0LL;
  if ( a1 )
  {
    v11 = a1;
  }
  else
  {
    *(_DWORD *)v15 = 394;
    *(_QWORD *)&v15[4] = &v17;
    v13 = 0;
    result = BaseRegGetKeySemantics(a2, &Source);
    if ( (int)result < 0 )
      return result;
    v11 = &v13;
  }
  v12 = 2;
  if ( (*(_BYTE *)v11 & 2) != 0 )
  {
    *a4 = a2;
  }
  else
  {
    *a5 = a2;
    v12 = 1;
    v5 = a4;
  }
  BaseRegOpenClassKeyFromLocation(v11, a2, &Source, a3 & 0x1000300 | 0x2000000u, v12, 0, v5, 0LL);
  if ( !a1 )
    BaseRegReleaseKeySemantics(&v13);
  return 0LL;
}
