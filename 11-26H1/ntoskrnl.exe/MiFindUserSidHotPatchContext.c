/*
 * XREFs of MiFindUserSidHotPatchContext
 * Callers:
 *     MiFindProcessImageHotPatchRecord
 *     MiQueryLoadedPatches
 * Callees:
 *     MiCompareUserSidHotPatchNodes
 *     RtlHashBytes2
 *     RtlLengthSid
 */

__int64 __fastcall MiFindUserSidHotPatchContext(void *a1)
{
  ULONG v2; // eax
  __int64 v3; // rax
  __int64 v4; // rbx
  int v5; // eax
  unsigned __int64 v7[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( !qword_140E368F8 )
  {
    return 0LL;
  }
  v2 = RtlLengthSid(a1);
  v3 = RtlHashBytes2((unsigned __int8 *)a1, v2);
  v7[1] = (unsigned __int64)a1;
  v4 = qword_140E368F8;
  v7[0] = v3;
  if ( !qword_140E368F8 )
  {
    return 0LL;
  }
  do
  {
    v5 = MiCompareUserSidHotPatchNodes(v7, v4);
    if ( v5 >= 0 )
    {
      if ( v5 <= 0 )
      {
        return v4 & -(__int64)(v4 != 0);
      }
      v4 = *(_QWORD *)(v4 + 8);
    }
    else
    {
      v4 = *(_QWORD *)v4;
    }
  }
  while ( v4 );
  return v4 & -(__int64)(v4 != 0);
}
