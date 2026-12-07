/*
 * XREFs of IPSecGetRefedProviderContext
 * Callers:
 *     IPSecDeRefNlInterface
 *     IPSecRefNlInterface
 *     IPSecTaskOffloadAddSa
 *     IPSecTaskOffloadDeleteSa
 * Callees:
 *     RoReferenceEx
 */

__int64 __fastcall IPSecGetRefedProviderContext(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v2; // rcx
  int v3; // r8d
  __int64 result; // rax

  v2 = (volatile signed __int32 *)&unk_140232770;
  if ( (_DWORD)a2 )
  {
    v2 = (volatile signed __int32 *)&unk_140232780;
  }
  if ( !RoReferenceEx(v2, a2, (unsigned int)a2) )
  {
    return 0LL;
  }
  result = qword_140232778;
  if ( !v3 )
  {
    return qword_140232768;
  }
  return result;
}
