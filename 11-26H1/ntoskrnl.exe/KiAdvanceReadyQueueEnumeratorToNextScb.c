/*
 * XREFs of ?KiAdvanceReadyQueueEnumeratorToNextScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 * Callers:
 *     ?KiAdvanceReadyQueueEnumeratorToNextList@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     ?KiAdvanceReadyQueueEnumeratorToNextPhase@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 *     KiSearchForNewThreadsForRescheduleContext
 * Callees:
 *     ?KiAdvanceReadyQueueEnumeratorToNextRootScb@@YAJPEAU_KI_READY_QUEUE_ENUMERATOR@@@Z
 */

__int64 __fastcall KiAdvanceReadyQueueEnumeratorToNextScb(struct _KI_READY_QUEUE_ENUMERATOR *a1)
{
  _QWORD *v2; // rdx
  __int64 v3; // rdi
  __int64 v4; // r8
  unsigned __int64 v5; // rax
  __int64 v6; // rcx
  _QWORD *v7; // rax
  _QWORD *v8; // rcx
  __int64 result; // rax
  _QWORD *v10; // rcx
  __int64 v11; // rax
  int v12; // edx

  while ( 1 )
  {
    v2 = (_QWORD *)*((_QWORD *)a1 + 2);
    v3 = 48LL * *((unsigned __int8 *)a1 + 10);
    if ( v2 != *(_QWORD **)((char *)a1 + v3 + 72) )
    {
      v4 = v2[54];
      v5 = (unsigned __int64)(v2 + 53);
      v6 = v2[53];
      if ( (v4 & 1) == 0 )
      {
        goto LABEL_3;
      }
      if ( v6 )
      {
        v6 ^= v5;
LABEL_3:
        if ( !v6 )
        {
          goto LABEL_15;
        }
        if ( (v2[54] & 1LL) != 0 )
        {
          if ( v4 == 1 )
          {
            v7 = 0LL;
          }
          else
          {
            v7 = (_QWORD *)(v4 ^ (v5 | 1));
          }
        }
        else
        {
          v7 = (_QWORD *)v2[54];
        }
LABEL_7:
        v8 = v7 - 13;
        if ( v7 != (_QWORD *)104 )
        {
          goto LABEL_22;
        }
        goto LABEL_8;
      }
LABEL_15:
      while ( v2[55] )
      {
        v7 = (_QWORD *)v2[14];
        if ( v7 )
        {
          while ( *v7 )
          {
            v7 = (_QWORD *)*v7;
          }
        }
        else
        {
          v11 = v2[15];
          v10 = v2 + 13;
          while ( 1 )
          {
            v7 = (_QWORD *)(v11 & 0xFFFFFFFFFFFFFFFCuLL);
            if ( !v7 || (_QWORD *)*v7 == v10 )
            {
              break;
            }
            v10 = v7;
            v11 = v7[2];
          }
        }
        if ( v7 )
        {
          goto LABEL_7;
        }
        v2 = (_QWORD *)v2[55];
      }
    }
LABEL_8:
    result = KiAdvanceReadyQueueEnumeratorToNextRootScb(a1);
    if ( (int)result < 0 )
    {
      return result;
    }
    v8 = (_QWORD *)*((_QWORD *)a1 + 3);
LABEL_22:
    *((_QWORD *)a1 + 2) = v8;
    if ( v8 )
    {
      v12 = *((unsigned __int16 *)v8 + 68);
      *((_DWORD *)a1 + 1) = v12;
      if ( *(_DWORD *)(v8[56] + 140LL) == *(_DWORD *)((char *)a1 + v3 + 80) )
      {
        v12 &= *(_DWORD *)((char *)a1 + v3 + 84);
        *((_DWORD *)a1 + 1) = v12;
      }
      if ( v12 )
      {
        return 0LL;
      }
    }
  }
}
