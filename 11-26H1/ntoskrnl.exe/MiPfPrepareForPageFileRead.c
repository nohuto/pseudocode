/*
 * XREFs of MiPfPrepareForPageFileRead
 * Callers:
 *     MiPfPutPagesInTransition
 * Callees:
 *     MiInitializeReadInProgressPfn
 *     MiObtainProtoReference
 *     MiReturnCommit
 */

__int64 MiPfPrepareForPageFileRead(__int64 *a1, __int64 a2, ...)
{
  __int64 v2; // r12
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi
  int v7; // r15d
  __int64 v8; // rcx
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  int v11; // edi
  __int64 v12; // r12
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 result; // rax
  __int64 v20; // [rsp+30h] [rbp-48h]
  unsigned int v21; // [rsp+80h] [rbp+8h]
  __int64 v22; // [rsp+90h] [rbp+18h] BYREF
  va_list va; // [rsp+90h] [rbp+18h]
  __int64 v24; // [rsp+98h] [rbp+20h]
  va_list va1; // [rsp+A0h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v22 = va_arg(va1, _QWORD);
  v24 = va_arg(va1, _QWORD);
  v2 = a1[1];
  v3 = a1[16];
  v4 = a1[11];
  v20 = 48 * v22;
  v7 = 1;
  MiReturnCommit(v2, 1uLL, 0);
  MiInitializeReadInProgressPfn(0xFFFFFFFFFFFFFFFFuLL, (__int64 *)va, 1, (_QWORD *)a1[15], v4, *((_DWORD *)a1 + 24));
  v8 = (unsigned __int16)v3 >> 12;
  if ( (v3 & 8) == 0 )
  {
    v21 = 0;
    LODWORD(v9) = 0;
LABEL_8:
    v7 = 0;
    goto LABEL_9;
  }
  if ( !qword_140E2DB00 || (v3 & 0x10) != 0 )
  {
    v10 = v3;
  }
  else
  {
    v10 = v3 & qword_140E2DB08;
  }
  v9 = HIDWORD(v10);
  v21 = v9;
  if ( (_DWORD)v8 != *(_DWORD *)(v2 + 1316) )
  {
    goto LABEL_8;
  }
LABEL_9:
  v11 = *(_DWORD *)(v4 + 188);
  v12 = *(_QWORD *)(v2 + 8 * v8 + 22304);
  if ( *((_BYTE *)a1 + 57) )
  {
    v11 |= 0x200u;
    *(_DWORD *)(v4 + 188) = v11;
  }
  v13 = v24;
  *(_QWORD *)(v4 + 272) = 0LL;
  *(_DWORD *)(v4 + 280) = 56;
  *(_QWORD *)(v4 + 304) = 0LL;
  *(_QWORD *)(v4 + 312) = 4096LL;
  *(_WORD *)(v4 + 282) |= 0x4042u;
  *(_QWORD *)(v4 + 320) = v22;
  MiObtainProtoReference(v13, 0);
  *(_QWORD *)(v4 + 160) = v24;
  v14 = *a1;
  v15 = *a1 + 224;
  v16 = *(_QWORD *)v15;
  if ( *(_QWORD *)(*(_QWORD *)v15 + 8LL) != v15 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(v4 + 8) = v15;
  *(_QWORD *)v4 = v16;
  *(_QWORD *)(v16 + 8) = v4;
  *(_QWORD *)v15 = v4;
  ++*(_DWORD *)(v14 + 212);
  v17 = 0LL;
  if ( (*(_DWORD *)(a2 + 188) & 0x400000) == 0 )
  {
    v17 = *(_QWORD *)(a2 + 208);
  }
  *(_DWORD *)(v4 + 184) = *(_DWORD *)(v17 + 40);
  *(_QWORD *)(v4 + 232) = 0LL;
  if ( v7 )
  {
    v18 = (unsigned int)v9;
    v11 |= 0x400u;
  }
  else
  {
    v18 = (unsigned __int64)v21 << 12;
  }
  *(_QWORD *)(v4 + 96) = v18;
  *(_QWORD *)(v4 + 192) = v12;
  *(_DWORD *)(v4 + 188) = v11 | 0x400000;
  *(_QWORD *)(a2 + 216) = -1LL;
  result = a1[15];
  *(_QWORD *)(v4 + 248) = result;
  *(_QWORD *)(v4 + 256) = v20 - 0x220000000000LL;
  a1[11] = 0LL;
  return result;
}
