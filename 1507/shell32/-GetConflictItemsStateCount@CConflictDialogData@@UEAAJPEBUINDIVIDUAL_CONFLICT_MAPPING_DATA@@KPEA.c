/*
 * XREFs of ?GetConflictItemsStateCount@CConflictDialogData@@UEAAJPEBUINDIVIDUAL_CONFLICT_MAPPING_DATA@@KPEAK111@Z @ 0x18044F770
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
  unsigned int v9; // edx
  unsigned int v13; // ecx
  unsigned int v14; // ebx
  unsigned int v15; // edi
  int v18; // r8d
  __int64 v19; // r9
  unsigned int v20; // eax
  int v21; // edx
  unsigned int v23; // [rsp+38h] [rbp+10h]
  bool v24; // [rsp+50h] [rbp+28h]
  bool v25; // [rsp+58h] [rbp+30h]
  unsigned int v26; // [rsp+60h] [rbp+38h]

  *a4 = 0;
  v9 = 0;
  v13 = 0;
  v14 = 0;
  v26 = 0;
  v15 = 0;
  v23 = 0;
  *a5 = 0;
  *a6 = 0;
  *a7 = 0;
  if ( a2 && a3 <= *((_DWORD *)this + 16) )
  {
    if ( *((_BYTE *)this + 44) )
    {
      v18 = 0;
      v19 = 0LL;
      if ( a3 )
      {
        while ( v18 >= 0 )
        {
          v20 = *((_DWORD *)a2 + 2 * v19);
          if ( v20 >= *((_DWORD *)this + 16) )
          {
            v18 = -2147024809;
          }
          else
          {
            v21 = *(_DWORD *)(*((_QWORD *)this + 7) + 4LL * v20);
            v24 = ((v21 - 9) & 0xFFFFFFFD) == 0;
            v25 = (unsigned int)(v21 - 10) <= 1;
            v13 = v24 + v26;
            v26 = v13;
            v9 = v25 + v23;
            v23 = v9;
            if ( *((_DWORD *)a2 + 2 * v19 + 1) )
            {
              v14 += v24;
              v15 += v25;
            }
          }
          v19 = (unsigned int)(v19 + 1);
          if ( (unsigned int)v19 >= a3 )
          {
            if ( v18 < 0 )
              return (unsigned int)v18;
            goto LABEL_12;
          }
        }
      }
      else
      {
LABEL_12:
        *a4 = v13;
        *a5 = v9;
        *a6 = v14;
        *a7 = v15;
      }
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
  return (unsigned int)v18;
}
