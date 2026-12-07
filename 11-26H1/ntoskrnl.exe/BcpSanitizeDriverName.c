/*
 * XREFs of BcpSanitizeDriverName
 * Callers:
 *     BcpDisplayErrorInformation
 *     BcpDisplayErrorInformationModernized
 * Callees:
 *     <none>
 */

__int64 __fastcall BcpSanitizeDriverName(unsigned __int16 *a1, __int64 a2)
{
  unsigned __int64 v3; // rax
  unsigned __int64 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // r10
  unsigned __int64 v7; // r8
  __int64 i; // rdx
  unsigned __int16 v9; // cx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // rdi
  __int64 result; // rax

  v3 = *a1;
  v4 = *(unsigned __int16 *)(a2 + 2) - 2LL;
  v5 = *((_QWORD *)a1 + 1);
  v6 = *(_QWORD *)(a2 + 8);
  if ( v3 >= v4 )
  {
    v7 = v4 >> 1;
  }
  else
  {
    LODWORD(v7) = (unsigned int)v3 >> 1;
  }
  for ( i = 0LL; (unsigned int)i < (unsigned int)v7; i = (unsigned int)(i + 1) )
  {
    v9 = *(_WORD *)(v5 + 2 * i);
    v10 = v9;
    if ( (unsigned __int16)(v9 - 32) > 0x3Fu
      || (v11 = 0x87FFFFFE03FF4001uLL, LOWORD(v10) = v9 - 32, !_bittest64((const __int64 *)&v11, v10)) )
    {
      if ( (unsigned __int16)(v9 - 97) > 0x19u )
      {
        v9 = 32;
      }
    }
    *(_WORD *)(v6 + 2 * i) = v9;
  }
  result = 0LL;
  *(_WORD *)(v6 + 2 * i) = 0;
  *(_WORD *)a2 = 2 * i;
  return result;
}
