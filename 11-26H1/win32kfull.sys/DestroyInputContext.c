/*
 * XREFs of ?DestroyInputContext@@YAHPEAUtagIMC@@@Z
 * Callers:
 *     NtUserDestroyInputContext
 * Callees:
 *     ?AssociateInputContext@@YAPEAUHIMC__@@PEAUtagWND@@PEAUtagIMC@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     BuildHwndList
 *     FreeHwndList
 *     HMValidateHandleNoSecure
 *     UserSetLastError
 */

__int64 __fastcall DestroyInputContext(struct tagIMC *a1)
{
  __int64 v1; // rdi
  struct tagBWL *v3; // rax
  __int64 v4; // rdx
  __int64 v5; // r8
  __int64 v6; // r9
  struct tagBWL *v7; // rbp
  __int64 v8; // rax
  _QWORD *i; // rsi
  struct tagWND *v11; // rax
  int v12; // ecx

  v1 = *((_QWORD *)a1 + 2);
  if ( (struct tagTHREADINFO *)v1 != PtiCurrent() )
  {
    v12 = 5;
LABEL_15:
    UserSetLastError(v12);
    return 0LL;
  }
  if ( a1 == *(struct tagIMC **)(v1 + 824) )
  {
    v12 = 87;
    goto LABEL_15;
  }
  v3 = BuildHwndList(
         *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v1 + 488) + 8LL) + 24LL) + 112LL),
         3LL,
         v1,
         1LL);
  v7 = v3;
  if ( v3 )
  {
    for ( i = (_QWORD *)((char *)v3 + 32); *i != 1LL; ++i )
    {
      v11 = (struct tagWND *)HMValidateHandleNoSecure(*i, 1);
      if ( v11 )
      {
        v4 = *((_QWORD *)v11 + 5);
        if ( *(_QWORD *)(v4 + 208) == *(_QWORD *)a1 )
        {
          AssociateInputContext(v11, *(struct tagIMC **)(v1 + 824));
        }
      }
    }
    FreeHwndList(v7, v4, v5, v6);
  }
  v8 = _HMPheFromObject((__int64)a1);
  if ( (*(_BYTE *)(v8 + 25) & 1) == 0 )
  {
    HMDestroyUnlockedObject(v8);
  }
  return 1LL;
}
