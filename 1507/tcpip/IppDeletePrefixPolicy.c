/*
 * XREFs of IppDeletePrefixPolicy @ 0x1C016F118
 * Callers:
 *     IppSetAllPrefixPolicyParametersHelper @ 0x1C016F218 (IppSetAllPrefixPolicyParametersHelper.c)
 * Callees:
 *     memmove @ 0x1C00B40C0 (memmove.c)
 */

__int64 __fastcall IppDeletePrefixPolicy(int a1)
{
  int v1; // r9d
  __int64 v2; // rdx
  __int64 v3; // rax

  v1 = dword_1C01C2DB0;
  v2 = ((unsigned int)(a1 - (_DWORD)qword_1C01C2DB8) * (unsigned __int128)0x2492492492492493uLL) >> 64;
  --dword_1C01C2DB0;
  v3 = (unsigned int)((v2 + (((unsigned __int64)(unsigned int)(a1 - (_DWORD)qword_1C01C2DB8) - v2) >> 1)) >> 4);
  memmove((char *)qword_1C01C2DB8 + 28 * v3, (char *)qword_1C01C2DB8 + 28 * v3 + 28, 28LL * (unsigned int)(v1 - v3 - 1));
  return 0LL;
}
