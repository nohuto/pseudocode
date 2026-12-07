/*
 * XREFs of PopPlLookupDevicePowerProfile
 * Callers:
 *     PopPlActivateDeviceIterator
 *     PopPlIdleDeviceIterator
 *     PopPlRegisterDevice
 * Callees:
 *     <none>
 */

__int64 __fastcall PopPlLookupDevicePowerProfile(__int64 a1, unsigned __int16 *a2)
{
  unsigned __int64 v2; // r15
  __int64 v3; // rbx
  unsigned __int64 i; // r10
  __int64 v7; // r9
  __int64 v8; // rax
  char *v9; // r8
  char *v10; // r11
  char *v11; // rdi
  __int16 v12; // cx
  __int16 v13; // bp
  __int16 v14; // dx
  __int16 v15; // cx

  v2 = *(_QWORD *)(a1 + 48);
  v3 = 0LL;
  for ( i = 0LL; i < v2; ++i )
  {
    v7 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i);
    if ( a2 == (unsigned __int16 *)v7 )
    {
      return *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i);
    }
    v8 = *a2;
    if ( (_WORD)v8 == *(_WORD *)v7 )
    {
      v9 = (char *)*((_QWORD *)a2 + 1);
      v10 = *(char **)(v7 + 8);
      if ( v9 != v10 )
      {
        v11 = &v9[v8];
        while ( v9 < v11 )
        {
          v12 = *(_WORD *)v9;
          v13 = *(_WORD *)v10;
          if ( *(_WORD *)v9 != *(_WORD *)v10 )
          {
            v14 = v12 - 32;
            if ( (unsigned __int16)(v12 - 97) > 0x19u )
            {
              v14 = *(_WORD *)v9;
            }
            v15 = v13 - 32;
            if ( (unsigned __int16)(v13 - 97) > 0x19u )
            {
              v15 = *(_WORD *)v10;
            }
            if ( v14 != v15 )
            {
              goto LABEL_15;
            }
          }
          v9 += 2;
          v10 += 2;
        }
      }
      return *(_QWORD *)(*(_QWORD *)(a1 + 56) + 8 * i);
    }
LABEL_15:
    ;
  }
  return v3;
}
