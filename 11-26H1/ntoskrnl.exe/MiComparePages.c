/*
 * XREFs of MiComparePages
 * Callers:
 *     MiConfirmCombinePageContents
 * Callees:
 *     <none>
 */

bool __fastcall MiComparePages(__int64 a1, __int64 a2)
{
  int v3; // eax
  __int64 v4; // r15
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r9

  v3 = 512;
  do
  {
    v4 = (unsigned int)(v3 - 8);
    v5 = (unsigned int)(v3 - 6);
    v6 = (unsigned int)(v3 - 5);
    v7 = *(_QWORD *)(a2 + 8LL * (unsigned int)(v3 - 1)) ^ *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 1)) | *(_QWORD *)(a2 + 8LL * (unsigned int)(v3 - 2)) ^ *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 2)) | *(_QWORD *)(a2 + 8LL * (unsigned int)(v3 - 3)) ^ *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 3)) | *(_QWORD *)(a2 + 8LL * (unsigned int)(v3 - 4)) ^ *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 4)) | *(_QWORD *)(a2 + 8LL * (unsigned int)v6) ^ *(_QWORD *)(a1 + 8 * v6) | *(_QWORD *)(a2 + 8 * v5) ^ *(_QWORD *)(a1 + 8 * v5) | *(_QWORD *)(a2 + 8LL * (unsigned int)(v3 - 7)) ^ *(_QWORD *)(a1 + 8LL * (unsigned int)(v3 - 7)) | *(_QWORD *)(a2 + 8 * v4) ^ *(_QWORD *)(a1 + 8 * v4);
    if ( v7 )
    {
      break;
    }
    v3 -= 8;
  }
  while ( (_DWORD)v4 );
  return v7 == 0;
}
