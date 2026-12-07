/*
 * XREFs of BgpConsoleInitialize
 * Callers:
 *     <none>
 * Callees:
 *     BgpConsoleClearScreenEx
 *     BgpConsoleGetFontName
 *     BgpConsoleSetPointSize
 *     BgpDisplayCharacterGetContext
 *     BgpFoGetFontHandle
 *     BgpFwAcquireLock
 *     BgpFwAllocateMemory
 *     BgpFwFreeMemory
 *     BgpFwReleaseLock
 *     BgpGetResolution
 *     memset_0
 */

__int64 __fastcall BgpConsoleInitialize(unsigned __int16 a1, int a2, int a3)
{
  _DWORD *Memory; // rax
  __int64 v7; // r9
  int FontHandle; // ebx
  _DWORD *Resolution; // rax
  __int64 v10; // r9
  __int64 v11; // rcx
  _DWORD *v12; // rbx
  __int64 Context; // rax
  int v14; // edx
  unsigned int v15; // r8d
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // r10d
  __int64 i; // r11
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v23; // [rsp+30h] [rbp-40h] BYREF
  wchar_t *Str2; // [rsp+38h] [rbp-38h] BYREF
  _DWORD v25[4]; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v26[2]; // [rsp+50h] [rbp-20h] BYREF
  __int64 *v27; // [rsp+58h] [rbp-18h] BYREF
  int v28; // [rsp+60h] [rbp-10h]
  int v29; // [rsp+64h] [rbp-Ch]

  v27 = 0LL;
  v28 = 0;
  v23 = 0LL;
  Str2 = 0LL;
  BgpFwAcquireLock();
  Memory = (_DWORD *)BgpFwAllocateMemory(0x5E10uLL);
  qword_140EF03C0 = (__int64)Memory;
  v7 = (__int64)Memory;
  if ( !Memory )
  {
    FontHandle = -1073741801;
    goto LABEL_16;
  }
  *Memory = 80;
  Memory[1] = 25;
  Memory[2] |= a1;
  Memory[3] = a2;
  Memory[4] = a3;
  Resolution = BgpGetResolution(v25);
  *(_QWORD *)(v10 + 20) = *(_QWORD *)Resolution;
  *(_DWORD *)(v10 + 28) = Resolution[2];
  *(_DWORD *)(v10 + 32) = 15;
  *(_QWORD *)(v10 + 40) = 0LL;
  *(_DWORD *)(v10 + 48) = 12;
  *(_QWORD *)(v10 + 52) = 22LL;
  memset_0((void *)(v10 + 80), 0, 0x5DC0uLL);
  v26[0] = a3;
  v26[1] = a2;
  v29 = ((unsigned __int8)~(_BYTE)a1 >> 1) & 1;
  BgpConsoleGetFontName(dword_140EF4A78, (const wchar_t **)&Str2);
  FontHandle = BgpFoGetFontHandle(Str2, &v27);
  if ( FontHandle < 0
    || (FontHandle = BgpConsoleSetPointSize(
                       *(_DWORD *)(qword_140EF03C0 + 4),
                       *(_DWORD *)qword_140EF03C0,
                       *(_DWORD *)(qword_140EF03C0 + 24),
                       *(_DWORD *)(qword_140EF03C0 + 20),
                       (__int64)v26,
                       &v23),
        FontHandle < 0) )
  {
    v7 = qword_140EF03C0;
LABEL_16:
    if ( v7 )
    {
      BgpFwFreeMemory(v7);
      qword_140EF03C0 = 0LL;
    }
    goto LABEL_18;
  }
  v11 = qword_140EF03C0;
  *(_DWORD *)(qword_140EF03C0 + 32) = v28;
  v12 = (_DWORD *)(v11 + 48);
  *(_QWORD *)(v11 + 48) = v23;
  Context = BgpDisplayCharacterGetContext((__int64)v26, (int *)(v11 + 48), (a1 & 4) != 0 ? 1 : 3);
  v7 = qword_140EF03C0;
  *(_QWORD *)(qword_140EF03C0 + 40) = Context;
  if ( !Context )
  {
    FontHandle = -1073741823;
    goto LABEL_16;
  }
  v14 = *(_DWORD *)v7;
  v15 = *(_DWORD *)(v7 + 4);
  *(_DWORD *)(v7 + 60) = (unsigned int)(*(_DWORD *)(v7 + 20) - *v12 * *(_DWORD *)v7) >> 1;
  v16 = v12[1] * v15;
  v17 = *(_DWORD *)(v7 + 24);
  *(_QWORD *)(v7 + 72) = 0LL;
  *(_DWORD *)(v7 + 68) = 0;
  *(_DWORD *)(v7 + 64) = (unsigned int)(v17 - v16) >> 1;
  if ( v14 )
  {
    v18 = 0;
    do
    {
      for ( i = 0LL; (unsigned int)i < v15; v15 = *(_DWORD *)(v7 + 4) )
      {
        v20 = 3 * i;
        i = (unsigned int)(i + 1);
        v21 = 300LL * v18 + 4 * v20;
        *(_WORD *)(v21 + v7 + 88) = 32;
        *(_DWORD *)(v21 + v7 + 84) = a3;
        *(_DWORD *)(v21 + v7 + 80) = a2;
      }
      ++v18;
    }
    while ( v18 < *(_DWORD *)v7 );
  }
  if ( (a1 & 1) != 0 )
  {
    BgpConsoleClearScreenEx();
  }
  FontHandle = 0;
LABEL_18:
  BgpFwReleaseLock();
  return (unsigned int)FontHandle;
}
