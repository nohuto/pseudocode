/*
 * XREFs of BaseRegOpenClassKey @ 0x18004E738
 * Callers:
 *     BaseRegOpenKeyInternal @ 0x1800C44F4 (BaseRegOpenKeyInternal.c)
 *     BaseRegDeleteKeyExInternal @ 0x1800C5410 (BaseRegDeleteKeyExInternal.c)
 *     BaseRegRestoreKeyInternal @ 0x1800C558C (BaseRegRestoreKeyInternal.c)
 * Callees:
 *     BaseRegOpenClassKeyFromLocation @ 0x18004E830 (BaseRegOpenClassKeyFromLocation.c)
 *     BaseRegGetKeySemantics @ 0x18004EF68 (BaseRegGetKeySemantics.c)
 *     BaseRegReleaseKeySemantics @ 0x18004F204 (BaseRegReleaseKeySemantics.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 __fastcall BaseRegOpenClassKey(
        HANDLE KeyHandle,
        PCUNICODE_STRING Source,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  __int64 result; // rax
  unsigned int v11; // ebx
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+44h] [rbp-BCh]
  _DWORD v14[5]; // [rsp+4Ch] [rbp-B4h]
  char v15; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v16[399]; // [rsp+61h] [rbp-9Fh] BYREF

  v15 = 0;
  memset_0(v16, 0, 0x181uLL);
  v13 = 0LL;
  v14[0] = 386;
  *(_QWORD *)&v14[1] = &v15;
  v12 = 0;
  result = BaseRegGetKeySemantics(KeyHandle, Source);
  if ( (int)result >= 0 )
  {
    v11 = BaseRegOpenClassKeyFromLocation(&v12, KeyHandle, Source, a4, 3, a3, a5, a6);
    BaseRegReleaseKeySemantics(&v12);
    return v11;
  }
  return result;
}
