/*
 * XREFs of AllocQueue
 * Callers:
 *     xxxCreateThreadInfo
 * Callees:
 *     ?AllocateFromPagedLookasideList@CLeakTrackingAllocator@NSInstrumentation@@QEAAPEAXPEAX@Z
 *     _guard_dispatch_icall
 *     ApiSetEditionIsGetKeyStateBlocked
 *     memset
 */

unsigned __int64 *__fastcall AllocQueue(__int64 a1, __int64 a2)
{
  unsigned __int64 *v2; // rdi
  char *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 UserSessionState; // rax
  unsigned __int64 *result; // rax
  int v9; // ebx
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  _OWORD *v12; // rax
  __int128 v13; // xmm1
  int i; // ebx
  unsigned __int8 *v15; // rax
  int v16; // ebp
  unsigned __int64 v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  unsigned int v21; // ebp
  __int64 v22; // rax
  _OWORD *v23; // rax
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 CurrentProcess; // rax
  int ProcessSessionId; // ebx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 *v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rbx
  void (__fastcall *v35)(unsigned __int64 *, __int64); // rax

  v2 = (unsigned __int64 *)a2;
  if ( a2 )
  {
    v9 = *(_DWORD *)(a2 + 560);
  }
  else
  {
    v4 = *(char **)(W32GetUserSessionState(a1, 0LL) + 17904);
    UserSessionState = W32GetUserSessionState(v6, v5);
    result = NSInstrumentation::CLeakTrackingAllocator::AllocateFromPagedLookasideList(
               (NSInstrumentation::CLeakTrackingAllocator *)(UserSessionState + 73296),
               v4);
    v2 = result;
    if ( !result )
    {
      return result;
    }
    result[79] = 0LL;
    v9 = 0;
    result[2] = 0LL;
    result[3] = 0LL;
    *((_DWORD *)result + 8) = 0;
  }
  *(_OWORD *)v2 = 0LL;
  memset(v2 + 5, 0, 0x270uLL);
  *((_DWORD *)v2 + 140) = v9;
  *((_DWORD *)v2 + 15) = 2;
  v2[10] = (unsigned __int64)v2;
  v11 = (SharedUserData.TickCountQuad * SharedUserData.TickCountMultiplier) >> 24;
  *((_DWORD *)v2 + 144) = v11;
  if ( a1 )
  {
    v12 = *(_OWORD **)(a1 + 464);
    *((_OWORD *)v2 + 25) = v12[25];
    *((_OWORD *)v2 + 26) = v12[26];
    *((_OWORD *)v2 + 27) = v12[27];
    v13 = v12[28];
  }
  else
  {
    if ( (unsigned int)ApiSetEditionIsGetKeyStateBlocked(v11) )
    {
      for ( i = 0; i < 256; ++i )
      {
        if ( (unsigned __int8)i >= 0x20u )
        {
          v11 = 0LL;
          v15 = byte_14026B7A0;
          while ( *v15 != (_BYTE)i )
          {
            v11 = (unsigned int)(v11 + 1);
            ++v15;
            if ( (unsigned int)v11 >= 0xE )
            {
              switch ( (char)i )
              {
                case 91:
                case 92:
                case -96:
                case -95:
                case -94:
                case -93:
                case -92:
                case -91:
                  goto LABEL_14;
                default:
                  goto LABEL_18;
              }
              goto LABEL_18;
            }
          }
        }
LABEL_14:
        v16 = i & 3;
        v17 = (unsigned __int64)(unsigned __int8)i >> 2;
        v18 = W32GetUserSessionState(v11, v10);
        v19 = (unsigned int)(2 * v16);
        v20 = *(unsigned __int8 *)(v18 + v17 + 15344);
        if ( ((unsigned __int8)v20 & (unsigned __int8)(1 << (2 * v16))) != 0 )
        {
          *((_BYTE *)v2 + v17 + 400) |= 1 << (2 * v16);
        }
        v21 = 2 * v16 + 1;
        v22 = W32GetUserSessionState(v19, v20);
        v11 = v21;
        v10 = *(unsigned __int8 *)(v22 + v17 + 15344);
        if ( ((unsigned __int8)v10 & (unsigned __int8)(1 << v21)) != 0 )
        {
          *((_BYTE *)v2 + v17 + 400) |= 1 << v21;
        }
LABEL_18:
        ;
      }
      goto LABEL_22;
    }
    v23 = (_OWORD *)W32GetUserSessionState(v11, v10);
    *((_OWORD *)v2 + 25) = v23[959];
    *((_OWORD *)v2 + 26) = v23[960];
    *((_OWORD *)v2 + 27) = v23[961];
    v13 = v23[962];
  }
  *((_OWORD *)v2 + 28) = v13;
LABEL_22:
  v25 = *(unsigned int *)(W32GetUserSessionState(v11, v10) + 69808);
  if ( (v25 & 1) == 0 )
  {
    --*((_DWORD *)v2 + 138);
  }
  if ( *(_DWORD *)(W32GetUserSessionState(v25, v24) + 20616)
    && (CurrentProcess = PsGetCurrentProcess(v27, v26),
        ProcessSessionId = PsGetProcessSessionIdEx(CurrentProcess),
        ProcessSessionId == *(_DWORD *)(W32GetUserSessionState(v31, v30) + 20620))
    && !*(_DWORD *)(W32GetUserSessionState(v27, v26) + 20672) )
  {
    v32 = (__int64 *)(W32GetUserSessionState(v27, v26) + 23048);
  }
  else
  {
    v32 = (__int64 *)(W32GetUserSessionState(v27, v26) + 24152);
  }
  v34 = *v32;
  v35 = *(void (__fastcall **)(unsigned __int64 *, __int64))(*(_QWORD *)(W32GetWin32kBaseApiSetTable(v33) + 48) + 1064LL);
  if ( v35 )
  {
    v35(v2, v34);
  }
  return v2;
}
