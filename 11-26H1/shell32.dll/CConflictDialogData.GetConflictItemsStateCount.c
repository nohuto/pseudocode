/*
 * XREFs of ?GetConflictItemsStateCount@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPEAK111@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CConflictDialogData::GetConflictItemsStateCount(
        CConflictDialogData *this,
        const struct INDIVIDUAL_CONFLICT_MAPPING_DATA *a2,
        unsigned int a3,
        unsigned int *a4,
        unsigned int *a5,
        unsigned int *a6,
        unsigned int *a7)
{
  unsigned int v12; // eax
  unsigned int v13; // r13d
  unsigned int v14; // ebx
  unsigned int v15; // edi
  int v16; // r8d
  __int64 v17; // r9
  __int64 v18; // rcx
  int v19; // edx
  bool v20; // cl
  int v21; // edx
  unsigned int v23; // [rsp+70h] [rbp+30h]

  *a4 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( a2 && a3 <= *((_DWORD *)this + 16) )
  {
    if ( *((_BYTE *)this + 44) )
    {
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v23 = 0;
      v15 = 0;
      v16 = 0;
      v17 = 0LL;
      if ( a3 )
      {
        while ( 1 )
        {
          if ( v16 < 0 )
          {
            return (unsigned int)v16;
          }
          v18 = *((unsigned int *)a2 + 2 * v17);
          if ( (unsigned int)v18 >= *((_DWORD *)this + 16) )
          {
            break;
          }
          v19 = *(_DWORD *)(*((_QWORD *)this + 7) + 4 * v18);
          v20 = ((v19 - 9) & 0xFFFFFFFD) == 0;
          v21 = (unsigned int)(v19 - 10) <= 1;
          v13 += v20;
          v12 = v21 + v23;
          v23 += v21;
          if ( *((_DWORD *)a2 + 2 * v17 + 1) )
          {
            v14 += v20;
            v15 += v21;
LABEL_10:
            v12 = v23;
          }
          v17 = (unsigned int)(v17 + 1);
          if ( (unsigned int)v17 >= a3 )
          {
            if ( v16 < 0 )
            {
              return (unsigned int)v16;
            }
            goto LABEL_13;
          }
        }
        v16 = -2147024809;
        goto LABEL_10;
      }
LABEL_13:
      *a4 = v13;
      *a5 = v12;
      *a6 = v14;
      *a7 = v15;
    }
    else
    {
      return (unsigned int)-2147483634;
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v16;
}
