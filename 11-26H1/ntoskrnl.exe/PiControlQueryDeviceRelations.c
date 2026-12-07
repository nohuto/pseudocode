/*
 * XREFs of PiControlQueryDeviceRelations
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlMakeUserModeCallersCopy
 *     PiQueryDeviceRelations
 */

__int64 __fastcall PiControlQueryDeviceRelations(__int64 a1, __int16 *a2, __int64 a3, char a4)
{
  unsigned __int16 v4; // cx
  int v7; // eax
  PVOID *v8; // rbx
  _WORD *Pool2; // rdi
  int UserModeCallersCopy; // esi
  int v12; // eax
  bool v13; // zf
  unsigned int v14; // eax
  __int128 v15; // [rsp+30h] [rbp-18h] BYREF
  unsigned int v16; // [rsp+88h] [rbp+40h] BYREF

  v4 = *a2;
  v15 = 0LL;
  WORD1(v15) = v4;
  LOWORD(v15) = v4;
  if ( (unsigned __int16)(v4 - 1) <= 0x18Fu && (v4 & 1) == 0 )
  {
    v7 = *((_DWORD *)a2 + 5);
    v8 = (PVOID *)(a2 + 12);
    *((_QWORD *)&v15 + 1) = 0LL;
    if ( v7 && *v8 )
    {
      v13 = 2 * v7 == 0;
      v14 = 2 * v7;
      v16 = v14;
      if ( !v13 )
      {
        if ( a4 )
        {
          Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, v14, '  pP');
          if ( !Pool2 )
          {
            UserModeCallersCopy = -1073741670;
LABEL_9:
            PiControlFreeUserModeCallersBuffer(a4, Pool2);
            PiControlFreeUserModeCallersBuffer(a4, *((void **)&v15 + 1));
            return (unsigned int)UserModeCallersCopy;
          }
          v4 = v15;
        }
        else
        {
          Pool2 = *v8;
        }
LABEL_6:
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy(
                                (volatile void **)&v15 + 1,
                                *((volatile void **)a2 + 1),
                                v4,
                                2,
                                a4,
                                1);
        if ( UserModeCallersCopy >= 0 )
        {
          UserModeCallersCopy = PiQueryDeviceRelations((__int64)&v15, *((_DWORD *)a2 + 4), &v16, Pool2);
          if ( Pool2 )
          {
            v12 = PiControlMakeUserModeCallersCopy((volatile void **)a2 + 3, Pool2, 2 * *((_DWORD *)a2 + 5), 2, a4, 0);
            if ( v12 < 0 )
            {
              UserModeCallersCopy = v12;
            }
          }
          *((_DWORD *)a2 + 5) = v16 >> 1;
        }
        goto LABEL_9;
      }
    }
    else
    {
      v16 = 0;
    }
    Pool2 = 0LL;
    goto LABEL_6;
  }
  return 3221225485LL;
}
