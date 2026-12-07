/*
 * XREFs of Generate_HTSC_WORD
 * Callers:
 *     CachedHalftonePattern
 * Callees:
 *     ExpandHTPatX
 *     GenerateWORDPat
 *     RotateHTPat45
 *     RotateHTPatXY
 */

__int64 __fastcall Generate_HTSC_WORD(__int128 *a1)
{
  __int64 v2; // r12
  unsigned int v3; // r14d
  __int64 v4; // rcx
  __int64 v5; // rsi
  unsigned __int64 v6; // rax
  int v7; // r8d
  ULONG v8; // r8d
  unsigned __int8 *v9; // rdi
  __int64 v10; // rbx
  unsigned __int64 v11; // rax
  char *v12; // r15
  __int64 v14; // r8
  unsigned int v15; // ebp
  __int128 v16; // [rsp+40h] [rbp-58h]
  __int64 v17; // [rsp+A0h] [rbp+8h]
  unsigned __int64 v18; // [rsp+B0h] [rbp+18h]

  v2 = *(_QWORD *)(W32GetSessionState() + 112);
  if ( *((_BYTE *)a1 + 1) <= 0x11u )
  {
    EngAcquireSemaphore(*(HSEMAPHORE *)(v2 + 8));
    v3 = 0;
    v4 = *(_QWORD *)(v2 + 8LL * *((unsigned __int8 *)a1 + 1) + 1112);
    *((_QWORD *)a1 + 2) = v4;
    if ( v4 )
    {
LABEL_9:
      EngReleaseSemaphore(*(HSEMAPHORE *)(v2 + 8));
      LOBYTE(v3) = *((_QWORD *)a1 + 2) != 0LL;
      return v3;
    }
    v5 = *((_QWORD *)a1 + 1);
    v6 = (unsigned __int8)BYTE1(*a1);
    v18 = v6;
    v16 = *a1;
    v7 = v6 + 7;
    if ( (unsigned int)v6 <= 9 )
    {
      v7 = v6;
    }
    v17 = 16 * (v6 >> 1);
    v8 = (v7 << 24) + 808539208;
    v9 = *(unsigned __int8 **)((char *)&DefStdHTPat + v17 + 8);
    v10 = (__int64)v9;
    v11 = 6 * (unsigned __int16)v5 * (unsigned __int64)WORD1(v5);
    if ( v11 <= 0xFFFFFFFF && HIDWORD(v5) >= (unsigned int)v11 )
    {
      v12 = (char *)EngAllocMem(1u, HIDWORD(v5), v8);
      if ( v12 )
      {
        if ( BYTE1(v16) <= 0xFu )
        {
          v15 = WORD2(v16);
          RotateHTPat45(
            v9,
            (_WORD *)v12 + 1,
            WORD2(v16),
            WORD5(v16),
            *(unsigned __int16 *)((char *)&DefStdHTPat + v17 + 2),
            (unsigned __int16)v5);
          RotateHTPatXY(
            (__int64)(v12 + 2),
            (_WORD *)v12 + 2,
            v15,
            WORD5(v16),
            (unsigned __int16)v5,
            (BYTE1(v16) & 1) != 0 ? v15 >> 1 : 0,
            0);
          RotateHTPatXY(
            (__int64)(v12 + 2),
            v12,
            v15,
            WORD5(v16),
            (unsigned __int16)v5,
            (BYTE1(v16) & 1) != 0 ? v15 >> 2 : 0,
            (BYTE1(v16) & 1) != 0 ? WORD5(v16) >> 2 : 0);
          ExpandHTPatX(v12, WORD2(v16), WORD5(v16), (unsigned __int16)v5);
        }
        else
        {
          if ( BYTE1(v16) == 16 )
          {
            v14 = (__int64)v9;
          }
          else
          {
            v14 = (__int64)(v9 + 512);
            v10 = (__int64)(v9 + 256);
          }
          if ( !(unsigned int)GenerateWORDPat(v10, (__int64)v9, v14, v12, WORD2(v16), (unsigned __int16)v5, WORD5(v16)) )
          {
            EngFreeMem(v12);
            v12 = 0LL;
          }
        }
      }
      *(_QWORD *)(v2 + 8 * v18 + 1112) = v12;
      *((_QWORD *)a1 + 2) = v12;
      goto LABEL_9;
    }
  }
  return 0LL;
}
