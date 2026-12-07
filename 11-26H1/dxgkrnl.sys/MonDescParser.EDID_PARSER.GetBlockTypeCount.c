/*
 * XREFs of ?GetBlockTypeCount@EDID_PARSER@MonDescParser@@QEBAIW4EDID_V1_BLOCK_TYPE@2@@Z
 * Callers:
 *     ?EDID_V1_ExtractDisplayIdBlob@@YAJKPEBEPEAUDisplayIDObj@@@Z
 *     ?EDID_V1_GetExtractedDisplayIdBlobSize@@YAKKPEBE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall MonDescParser::EDID_PARSER::GetBlockTypeCount(__int64 a1)
{
  unsigned int v1; // r9d
  __int64 v2; // rax
  __int64 v3; // r10
  unsigned int v4; // r8d

  v1 = 0;
  v2 = 8LL * *(_QWORD *)(a1 + 80);
  v3 = v2 + a1;
  if ( v2 )
  {
    do
    {
      v4 = v1 + 1;
      if ( **(_BYTE **)a1 != 112 )
      {
        v4 = v1;
      }
      a1 += 8LL;
      v1 = v4;
    }
    while ( a1 != v3 );
  }
  return v1;
}
