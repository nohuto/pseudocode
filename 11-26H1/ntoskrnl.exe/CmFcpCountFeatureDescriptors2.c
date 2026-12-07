/*
 * XREFs of CmFcpCountFeatureDescriptors2
 * Callers:
 *     CmFcpSecondaryMultiPartDumpDataCallback2
 * Callees:
 *     CmFcpIsValidMemoryRange2
 */

__int64 __fastcall CmFcpCountFeatureDescriptors2(
        unsigned __int64 a1,
        unsigned __int64 a2,
        unsigned int *a3,
        _DWORD *a4)
{
  bool v4; // zf
  unsigned int v9; // esi
  int v10; // ebp
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = *a3 == 0;
  *a4 = 0;
  if ( v4 || !a3[1] )
  {
    return 0LL;
  }
  v9 = 0;
  v10 = 0;
  while ( 1 )
  {
    v11 = *a3;
    if ( v11 + a1 < a1 || v11 + a1 > a2 )
    {
      break;
    }
    if ( CmFcpIsValidMemoryRange2(a1, v11) )
    {
      if ( *(_QWORD *)(a1 + a3[2]) )
      {
        v12 = *a3;
        ++v9;
      }
      else
      {
        v12 = a3[1];
      }
      a1 += v12;
    }
    else
    {
      a1 += a3[1];
      ++v10;
    }
  }
  *a4 = v10;
  return v9;
}
