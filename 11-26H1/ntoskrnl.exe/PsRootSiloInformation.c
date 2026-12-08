/*
 * XREFs of PsRootSiloInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     ObfDereferenceObjectWithTag
 *     PsGetCurrentSilo
 *     PspGetNextSilo
 *     PspIsSiloInSilo
 *     RtlWriteULongToUser
 */

__int64 __fastcall PsRootSiloInformation(unsigned int *a1, unsigned int a2, unsigned int *a3, char a4)
{
  unsigned __int64 v5; // r13
  unsigned int v8; // edi
  unsigned int v9; // esi
  int v10; // ebx
  __int64 *i; // rcx
  _EJOB *NextSilo; // r14
  int JobId; // edx
  unsigned int *v14; // rcx
  PESILO CurrentSilo; // [rsp+38h] [rbp-40h]

  v5 = a2;
  if ( a2 < 4 )
  {
    return 3221225507LL;
  }
  v8 = 4;
  CurrentSilo = PsGetCurrentSilo();
  v9 = 0;
  v10 = 0;
  for ( i = 0LL; ; i = (__int64 *)&NextSilo->Event.Header.Lock )
  {
    NextSilo = (_EJOB *)PspGetNextSilo(i, 0);
    if ( !NextSilo )
    {
      break;
    }
    if ( NextSilo != CurrentSilo && PspIsSiloInSilo(NextSilo, (__int64)CurrentSilo) )
    {
      if ( (unsigned __int64)v8 + 4 > v5 )
      {
        v10 = -1073741789;
        ObfDereferenceObjectWithTag(NextSilo, 'nEsP');
        break;
      }
      JobId = NextSilo->JobId;
      v14 = &a1[v9 + 1];
      if ( a4 )
      {
        RtlWriteULongToUser(v14, JobId);
      }
      else
      {
        *v14 = JobId;
      }
      v8 += 4;
      ++v9;
    }
  }
  if ( v10 >= 0 )
  {
    if ( a4 )
    {
      RtlWriteULongToUser(a1, v9);
    }
    else
    {
      *a1 = v9;
    }
    *a3 = v8;
  }
  return (unsigned int)v10;
}
