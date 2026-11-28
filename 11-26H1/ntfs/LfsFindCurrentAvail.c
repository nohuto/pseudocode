/*
 * XREFs of LfsFindCurrentAvail @ 0x1401BB2DC
 * Callers:
 *     LfsSetBaseLsnPriv @ 0x1401BB22C (LfsSetBaseLsnPriv.c)
 *     LfsRestartLogFile @ 0x14025FB8C (LfsRestartLogFile.c)
 *     LfsUpdateLfcbFromRestart @ 0x1402A968C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFindCurrentAvail(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // r11
  _DWORD *v5; // r10
  __int64 *v6; // rcx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v1 = a1;
  v2 = *(_QWORD *)(a1 + 64);
  if ( (*(_DWORD *)(a1 + 428) & 4) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 392);
    result = a1;
    v1 = 400LL;
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 428) & 0x20) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 272);
      LODWORD(v11) = *(_DWORD *)(a1 + 48) & v11;
      v3 = v11;
    }
    v4 = *(_QWORD *)(a1 + 144);
    v5 = (_DWORD *)(a1 + 40);
    if ( v4 == a1 + 144 )
    {
      v6 = (__int64 *)(a1 + 32);
    }
    else
    {
      v6 = (__int64 *)(a1 + 32);
      v2 = -*v5 & (*(_QWORD *)(v4 + 16) + *(unsigned int *)(v4 + 40) + (__int64)(*v5 - 1));
      if ( v2 >= *(_QWORD *)(v1 + 32) )
        v2 = *(_QWORD *)(v1 + 56);
    }
    if ( (*(_DWORD *)(v1 + 428) & 0x10) != 0 )
    {
      v7 = v2 + (unsigned int)*v5;
    }
    else if ( v2 == *(_QWORD *)(v1 + 56) )
    {
      v7 = *v6;
    }
    else
    {
      v7 = v2;
    }
    if ( v3 == v7 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( v3 >= v7 )
        v8 = v3 - v7;
      else
        v8 = v3 + *(_QWORD *)(v1 + 376) - v7;
      v9 = *(unsigned int *)(v1 + 408) * (v8 >> *(_DWORD *)(v1 + 52));
    }
    result = 400LL;
  }
  *(_QWORD *)(v1 + result) = v9;
  return result;
}
