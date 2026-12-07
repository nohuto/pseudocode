/*
 * XREFs of Amd64IsModifiedByBadActor
 * Callers:
 *     <none>
 * Callees:
 *     Amd64IsModifiedByBadActorInternal
 */

__int64 __fastcall Amd64IsModifiedByBadActor(unsigned int a1, int a2, bool *a3)
{
  bool *v3; // rbx
  int v6; // ecx
  int v7; // edx
  int v8; // edx
  __int64 v10; // rcx
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // rax

  v3 = a3;
  if ( !a2 || (unsigned int)(a2 - 100) < 2 )
  {
    LODWORD(a3) = KeGetPcr()->Prcb.Number;
    v6 = 0;
    v7 = a2 - 1;
    if ( v7 )
    {
      v8 = v7 - 99;
      if ( v8 )
      {
        if ( v8 != 1 )
        {
          return Amd64IsModifiedByBadActorInternal(
                   a1,
                   a2,
                   __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + v6 + a1)),
                   v3);
        }
        v10 = *(_QWORD *)(KiProcessorBlock[(_QWORD)a3] + 88);
        if ( v10 == -48 )
        {
          v6 = 0;
        }
        else
        {
          v6 = *(_DWORD *)(v10 + 52);
        }
      }
      v11 = *(_QWORD *)(KiProcessorBlock[(_QWORD)a3] + 88);
      v12 = v11 + 24;
      if ( v11 != -24 )
      {
        v12 = *(_DWORD *)(v11 + 28);
      }
      v6 += v12;
    }
    v13 = *(_QWORD *)(KiProcessorBlock[(_QWORD)a3] + 88);
    if ( v13 )
    {
      LODWORD(v13) = *(_DWORD *)(v13 + 4);
    }
    v6 += v13;
    return Amd64IsModifiedByBadActorInternal(a1, a2, __readmsr(*((_DWORD *)&Amd64EventSelectRegisters + v6 + a1)), v3);
  }
  return 3221225712LL;
}
