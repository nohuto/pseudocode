/*
 * XREFs of PopMarshalSettingValues
 * Callers:
 *     PopDispatchNotificationsToList
 *     PopGetSettingValue
 * Callees:
 *     __security_check_cookie
 *     PopUnreferencePowerSetting
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlWriteULongToUser
 */

__int64 __fastcall PopMarshalSettingValues(__int64 a1, char *a2, unsigned int a3, unsigned int *a4)
{
  char *v5; // rbx
  char PreviousMode; // r12
  unsigned int v8; // esi
  __int64 v9; // r10
  __int64 i; // rcx
  _DWORD *v11; // rax
  unsigned int v12; // edi
  __int64 j; // rdi
  unsigned int *v14; // r14
  volatile void *v15; // rdx
  unsigned int *v16; // r15
  volatile void *v17; // rcx
  volatile void *v18; // rdx
  size_t v19; // r8
  int *p_Source; // rdx
  volatile void *v21; // rcx
  __int64 k; // rbx
  _DWORD *v23; // rcx
  int Source; // [rsp+20h] [rbp-68h] BYREF
  int v26; // [rsp+24h] [rbp-64h]
  unsigned int v27; // [rsp+28h] [rbp-60h]
  char *v28; // [rsp+30h] [rbp-58h]
  __int128 v29; // [rsp+38h] [rbp-50h]
  __int64 v30; // [rsp+48h] [rbp-40h]

  v5 = a2;
  Source = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  v29 = 0LL;
  v30 = 0LL;
  v8 = 0;
  v27 = 0;
  v9 = dword_140F11E2C;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v26 = i;
    if ( (unsigned int)i >= 3 )
    {
      break;
    }
    if ( (*(_DWORD *)(a1 + 52) & 8) != 0 )
    {
      v11 = *(_DWORD **)(a1 + 8 * v9 + 64);
    }
    else
    {
      v11 = *(_DWORD **)(a1 + 8 * i + 64);
      *((_QWORD *)&v29 + i) = v11;
      if ( (_DWORD)i != 2 || v11 )
      {
        goto LABEL_9;
      }
      v11 = (_DWORD *)*((_QWORD *)&v29 + 1);
    }
    *((_QWORD *)&v29 + i) = v11;
LABEL_9:
    v8 += 8;
    v27 = v8;
    if ( v11 )
    {
      ++*v11;
      v8 += v11[1];
      v27 = v8;
    }
  }
  if ( a3 >= v8 )
  {
    v28 = a2;
    Source = 0;
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v26 = j;
      if ( (unsigned int)j >= 3 )
      {
        if ( PreviousMode )
        {
          RtlWriteULongToUser(a4, v8);
        }
        else
        {
          *a4 = v8;
        }
        v12 = 0;
        goto LABEL_37;
      }
      v14 = (unsigned int *)*((_QWORD *)&v29 + j);
      if ( v14 )
      {
        v15 = v14 + 2;
        if ( PreviousMode )
        {
          RtlCopyToUser(v5, v15, 4uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v5, v15, 4uLL);
        }
        v16 = v14 + 1;
        v17 = v5 + 4;
        v18 = v14 + 1;
        if ( PreviousMode )
        {
          RtlCopyToUser(v17, v18, 4uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v17, v18, 4uLL);
        }
        Source = *v16;
        v19 = *v16;
        p_Source = (int *)(v14 + 3);
        v21 = v5 + 8;
        if ( PreviousMode )
        {
          goto LABEL_22;
        }
        RtlCopyVolatileMemory(v21, p_Source, v19);
      }
      else
      {
        Source = 0;
        if ( PreviousMode )
        {
          RtlCopyToUser(v5, &Source, 4uLL);
        }
        else
        {
          RtlCopyVolatileMemory(v5, &Source, 4uLL);
        }
        v21 = v5 + 4;
        v19 = 4LL;
        p_Source = &Source;
        if ( PreviousMode )
        {
LABEL_22:
          RtlCopyToUser(v21, p_Source, v19);
          goto LABEL_23;
        }
        RtlCopyVolatileMemory(v21, &Source, 4uLL);
      }
LABEL_23:
      v5 += (unsigned int)(Source + 8);
      v28 = v5;
    }
  }
  v12 = -1073741789;
LABEL_37:
  for ( k = 0LL; k != 3; ++k )
  {
    v23 = (_DWORD *)*((_QWORD *)&v29 + k);
    if ( v23 )
    {
      PopUnreferencePowerSetting(v23);
    }
  }
  return v12;
}
