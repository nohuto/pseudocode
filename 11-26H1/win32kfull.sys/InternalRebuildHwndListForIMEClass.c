/*
 * XREFs of ?InternalRebuildHwndListForIMEClass@@YAPEAUtagBWL@@PEAU1@@Z
 * Callers:
 *     BuildHwndList
 * Callees:
 *     <none>
 */

struct tagBWL *__fastcall InternalRebuildHwndListForIMEClass(struct tagBWL *a1)
{
  struct tagBWL *v1; // rbx
  __int64 v2; // rdx
  __int64 v3; // rcx
  _QWORD *v4; // r13
  _QWORD *v5; // r14
  __int64 v6; // rdi
  _QWORD *v7; // r12
  _QWORD *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 UserSessionState; // rbx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rbx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 *v23; // r15
  __int64 v24; // rbx
  __int16 *v25; // rdi
  __int16 v26; // di
  _QWORD *v27; // rcx
  __int64 i; // rax

  v1 = a1;
  v4 = (_QWORD *)Win32AllocPoolZInit(*((_QWORD *)a1 + 2) - (_QWORD)a1 + 8LL, 1819767637LL);
  v5 = v4;
  if ( v4 )
  {
    v6 = *((_QWORD *)v1 + 4);
    v7 = (_QWORD *)((char *)v1 + 32);
    v8 = (_QWORD *)((char *)v1 + 32);
    if ( v6 != 1 )
    {
      do
      {
        PsGetCurrentThreadWin32Thread(v3, v2);
        v3 = *(_QWORD *)(W32GetUserSessionState(v10, v9, v11, v12) + 21040);
        if ( (unsigned __int64)(unsigned __int16)v6 < *(_QWORD *)(v3 + 8) )
        {
          UserSessionState = W32GetUserSessionState(v3, v2, v13, v14);
          v20 = *(_DWORD *)(W32GetUserSessionState(v17, v16, v18, v19) + 21064) * (unsigned int)(unsigned __int16)v6
              + *(_QWORD *)(UserSessionState + 21056);
          LOWORD(v6) = WORD1(v6) & 0x7FFF;
          v23 = (__int64 *)HMPkheFromPhe(v20);
          if ( ((WORD1(v6) & 0x7FFF) == *(_WORD *)(v20 + 26)
             || (_WORD)v6 == 0x7FFF
             || !(_WORD)v6 && PsGetCurrentProcessWow64Process())
            && (*(_BYTE *)(v20 + 25) & 1) == 0
            && *(_BYTE *)(v20 + 24) == 1 )
          {
            v24 = *v23;
            if ( *v23 )
            {
              while ( v24 )
              {
                v25 = *(__int16 **)(*(_QWORD *)(v24 + 136) + 8LL);
                if ( (v25[5] & 1) != 0
                  || (v26 = *v25,
                      v3 = *(_QWORD *)(W32GetUserSessionState(v3, v2, v21, v22) + 21040),
                      v26 == *(_WORD *)(v3 + 898)) )
                {
                  *v5++ = *v8;
                  goto LABEL_13;
                }
                v24 = *(_QWORD *)(v24 + 120);
              }
            }
          }
        }
        *v7++ = *v8;
LABEL_13:
        v6 = v8[1];
        ++v8;
      }
      while ( v6 != 1 );
      v1 = a1;
    }
    v27 = v4;
    *v5 = 0LL;
    for ( i = *v4; *v27; ++v7 )
    {
      *v7 = i;
      i = *++v27;
    }
    Win32FreePool(v4);
  }
  return v1;
}
