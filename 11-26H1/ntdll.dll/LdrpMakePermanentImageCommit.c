/*
 * XREFs of LdrpMakePermanentImageCommit
 * Callers:
 *     LdrpCfgProcessLoadConfig
 *     LdrpLocateMrdata
 * Callees:
 *     <none>
 */

__int64 __fastcall LdrpMakePermanentImageCommit(__int64 a1, __int64 a2)
{
  __int64 v2; // r8
  __int64 *v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  __int64 result; // rax

  v2 = a1 & 0xFFF;
  v3 = (__int64 *)(a1 & 0xFFFFFFFFFFFFF000uLL);
  v4 = a2 + 4095 + v2;
  v5 = v4 >> 12;
  if ( v4 >= 0x1000 )
  {
    do
    {
      result = *v3;
      *v3 = *v3;
      v3 += 512;
      --v5;
    }
    while ( v5 );
  }
  return result;
}
