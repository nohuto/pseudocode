/*
 * XREFs of HvlpFastFlushListTbEx
 * Callers:
 *     HvlpFlushRangeListTbEx
 * Callees:
 *     __security_check_cookie
 *     HvcallFastExtended
 *     HvlpAffinityToHvProcessorSet
 *     HvlpCopyFlushVaList
 *     VslFastFlushSecureRangeList
 */

__int64 __fastcall HvlpFastFlushListTbEx(
        __int64 *a1,
        __int64 a2,
        unsigned int a3,
        char a4,
        unsigned int a5,
        const void *a6,
        int a7)
{
  __int64 result; // rax
  __int64 v11; // rdx
  int v12; // edi
  _BYTE v13[8]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v14; // [rsp+38h] [rbp-B0h]
  __int64 v15; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v16; // [rsp+48h] [rbp-A0h]
  _QWORD v17[12]; // [rsp+50h] [rbp-98h] BYREF

  result = a3;
  if ( !a3 || (v13[0] = 0, result = VslFastFlushSecureRangeList(a3, a6, a5, v13), !v13[0]) )
  {
    if ( a4 )
    {
      v11 = a1[1];
      v15 = *a1;
      v16 = v11;
      if ( (HvlpFlags & 0x2000) == 0 )
      {
        v16 = v11 | 8;
      }
      v12 = HvlpAffinityToHvProcessorSet((struct _KAFFINITY_EX *)a2, v17, 0x50u);
      LODWORD(v14) = ((v12 << 14) + 114688) & 0x3FE0000 | 0x14;
      HIDWORD(v14) = a7 & 0xFFF;
      HvlpCopyFlushVaList(a5, (__int64)a6, (HvlpFlags & 0x2000) != 0, (__int64)&v15 + (unsigned int)(v12 + 32));
      LODWORD(v14) = v14 | 0x10000;
      return HvcallFastExtended(v14, &v15, v12 + 8 * (a7 + 4), 0LL, 0);
    }
  }
  return result;
}
