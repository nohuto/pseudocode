/*
 * XREFs of HvpViewMapSealRange
 * Callers:
 *     HvpResetPageProtection
 *     HvpSetRangeProtection
 * Callees:
 *     HvpViewMapFindViewForFileOffset
 *     HvpViewMapMakeViewRangeReadOnly
 */

void __fastcall HvpViewMapSealRange(ULONG_PTR a1, int a2, unsigned int a3)
{
  unsigned __int64 v3; // rdx
  __int64 v4; // rdi
  __int64 ViewForFileOffset; // rax
  __int64 v7; // rdx
  __int64 v8; // rbx

  v3 = (unsigned int)(a2 + 4096);
  v4 = v3 + a3;
  if ( v3 < v4 )
  {
    do
    {
      ViewForFileOffset = HvpViewMapFindViewForFileOffset(a1, v3);
      v8 = *(_QWORD *)(ViewForFileOffset + 48);
      if ( v4 < v8 )
      {
        v8 = v4;
      }
      HvpViewMapMakeViewRangeReadOnly(a1, ViewForFileOffset, v7, v8);
      v3 = v8;
    }
    while ( v8 < v4 );
  }
}
