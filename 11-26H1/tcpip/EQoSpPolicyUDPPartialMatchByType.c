/*
 * XREFs of EQoSpPolicyUDPPartialMatchByType @ 0x140060FD8
 * Callers:
 *     QimInspectBindEndpoint @ 0x140061240 (QimInspectBindEndpoint.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1400DE5B4 (EQoSPolicyUDPPartialMatch.c)
 * Callees:
 *     RoReferenceEx @ 0x1400B51B0 (RoReferenceEx.c)
 *     EQoSMatchNetPolicy @ 0x1400DE0A0 (EQoSMatchNetPolicy.c)
 */

void __fastcall EQoSpPolicyUDPPartialMatchByType(__int64 a1, char a2, __int64 a3)
{
  void *v5; // rbp
  PVOID *i; // rbx
  PVOID v7; // rcx
  _WORD *v8; // rax
  _WORD *v9; // r8
  __int16 v10; // ax
  __int64 v11; // r8

  if ( a2 && (v5 = *(void **)(a1 + 56)) != 0LL )
  {
    for ( i = (PVOID *)EQoSPolicyTableList; i != &EQoSPolicyTableList; i = (PVOID *)*i )
    {
      v7 = i[4];
      if ( !v7 )
        break;
      if ( RtlEqualSid(v7, v5) )
        goto LABEL_5;
    }
  }
  else
  {
    i = (PVOID *)qword_140233088;
    if ( (PVOID *)qword_140233088 != &EQoSPolicyTableList && !*(_QWORD *)(qword_140233088 + 32) )
    {
LABEL_5:
      if ( i )
      {
        v8 = (_WORD *)EQoSMatchNetPolicy(i, a1);
        v9 = v8;
        if ( v8 )
        {
          if ( !v8[28] && v8[31] )
            goto LABEL_19;
          v10 = v8[34];
          if ( *(char *)a1 < 0 )
          {
            if ( v10 && (*((_DWORD *)v9 + 18) & 1) == 0 || v9[48] && (*((_DWORD *)v9 + 25) & 1) == 0 )
              goto LABEL_19;
          }
          else if ( v10 || v9[48] )
          {
            goto LABEL_19;
          }
          *(_DWORD *)a3 |= 1u;
LABEL_19:
          if ( (*(_DWORD *)a3 & 1) != 0 )
          {
            RoReferenceEx(*((_QWORD *)v9 + 17) + 32LL);
            *(_QWORD *)(a3 + 8) = *(_QWORD *)(v11 + 136);
          }
          else
          {
            *(_DWORD *)a3 |= 2u;
          }
        }
      }
    }
  }
}
