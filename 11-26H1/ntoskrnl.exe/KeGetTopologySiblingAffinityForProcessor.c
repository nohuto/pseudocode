/*
 * XREFs of KeGetTopologySiblingAffinityForProcessor
 * Callers:
 *     KeQueryLogicalProcessorRelationship
 *     PpmHeteroHgsDetectContainmentPresence
 *     PpmParkComputeUnparkMask
 *     PpmParkDetectTopologyLevelInfo
 *     PpmParkFindSpecificTopologyMask
 * Callees:
 *     memset_0
 */

unsigned __int16 __fastcall KeGetTopologySiblingAffinityForProcessor(struct _KPRCB *a1, int a2, unsigned __int16 *a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // r8
  unsigned __int16 result; // ax
  char *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // edx
  int v14; // edx
  __int64 Group; // rcx
  unsigned __int64 GroupSetMember; // rdx

  switch ( a2 )
  {
    case 0:
      result = (unsigned __int16)memset_0(a3 + 4, 0, 8LL * *a3);
      *a3 = 1;
      GroupSetMember = a1->GroupSetMember;
      goto LABEL_19;
    case 1:
      result = (unsigned __int16)memset_0(a3 + 4, 0, 8LL * *a3);
      *a3 = 1;
      GroupSetMember = a1->CoreProcessorSet;
LABEL_19:
      Group = a1->Group;
      if ( (_BYTE)Group )
      {
        result = a1->Group;
        if ( a3[1] <= (unsigned __int16)Group )
        {
          return result;
        }
        result = Group + 1;
        *a3 = Group + 1;
      }
      *(_QWORD *)&a3[4 * Group + 4] |= GroupSetMember;
      return result;
    case 2:
      v5 = 40912LL;
      v6 = 40920LL;
      break;
    default:
      v13 = a2 - 3;
      if ( v13 )
      {
        v14 = v13 - 1;
        if ( v14 )
        {
          if ( v14 != 1 )
          {
            __fastfail(5u);
          }
          v5 = 47424LL;
          v6 = 47432LL;
        }
        else
        {
          v5 = 36048LL;
          v6 = 36056LL;
        }
      }
      else
      {
        v5 = 40320LL;
        v6 = 40328LL;
      }
      break;
  }
  v7 = *(_WORD *)((char *)&a1->MxCsr + v5);
  v8 = a3[1];
  if ( v7 <= v8 )
  {
    v8 = v7;
  }
  *a3 = v8;
  result = 0;
  *((_DWORD *)a3 + 1) = 0;
  if ( v8 )
  {
    v10 = (char *)a1 + v6;
    do
    {
      v11 = result++;
      *(_QWORD *)&a3[4 * v11 + 4] = *(_QWORD *)&v10[8 * v11];
    }
    while ( result < v8 );
  }
  for ( ; result < a3[1]; *(_QWORD *)&a3[4 * v12 + 4] = 0LL )
  {
    v12 = result++;
  }
  return result;
}
