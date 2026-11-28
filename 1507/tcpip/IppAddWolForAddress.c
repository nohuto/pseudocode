/*
 * XREFs of IppAddWolForAddress @ 0x1C008097C
 * Callers:
 *     IppUpdateWolForAddress @ 0x1C00804A8 (IppUpdateWolForAddress.c)
 *     IppSetWolParametersWorker @ 0x1C00807E0 (IppSetWolParametersWorker.c)
 * Callees:
 *     IppSetWolContext @ 0x1C0080AC4 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0080C5C (IppFindOrCreateWolContext.c)
 *     IppFindWolContext @ 0x1C0080DB4 (IppFindWolContext.c)
 *     IppClearWolContext @ 0x1C00A6628 (IppClearWolContext.c)
 *     memmove @ 0x1C00B40C0 (memmove.c)
 *     IppTraceWolAddress @ 0x1C01609E8 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0160AE8 (IppTraceWolContext.c)
 */

__int64 __fastcall IppAddWolForAddress(__int64 a1, char a2, char a3)
{
  _QWORD *v4; // r14
  int v7; // edi
  _DWORD *v8; // rbx
  _QWORD *v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rcx
  _QWORD *v14; // rcx
  PVOID *v15; // rax
  PVOID P; // [rsp+40h] [rbp+8h] BYREF

  v4 = *(_QWORD **)(a1 + 8);
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, 259LL);
  P = (PVOID)IppFindWolContext(a1);
  if ( P )
  {
    v7 = -1073741302;
  }
  else
  {
    v7 = IppFindOrCreateWolContext(a1, &P);
    if ( v7 >= 0 )
    {
      v8 = P;
      if ( *((_DWORD *)P + 4) && (*((_BYTE *)P + 76) & 1) == 0 )
        IppClearWolContext(v4, P);
      v9 = &v8[4 * v8[17]++ + 9];
      *v9 = 0LL;
      v9[1] = 0LL;
      memmove(
        v9,
        **(const void ***)(a1 + 16),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*v4 + 120LL) + 16LL) + 6LL));
      if ( (dword_1C01C6D38 & 8) != 0 )
        IppTraceWolContext(v4, v8, 5LL);
      if ( !v8[4] || (v8[19] & 1) == 0 )
      {
        LOBYTE(v11) = a3;
        LOBYTE(v10) = a2;
        v7 = IppSetWolContext(a1, v8, v10, v11);
        if ( v7 < 0 )
        {
          v14 = *(_QWORD **)v8;
          v15 = (PVOID *)*((_QWORD *)v8 + 1);
          if ( *(_DWORD **)(*(_QWORD *)v8 + 8LL) != v8 || *v15 != v8 )
            __fastfail(3u);
          *v15 = v14;
          v14[1] = v15;
          ExFreePoolWithTag(v8, 0);
        }
        else if ( *(_DWORD **)v8 == v8 )
        {
          v12 = (_QWORD *)v4[110];
          *(_QWORD *)v8 = v4 + 109;
          *((_QWORD *)v8 + 1) = v12;
          if ( (_QWORD *)*v12 != v4 + 109 )
            __fastfail(3u);
          *v12 = v8;
          v4[110] = v8;
        }
      }
    }
  }
  if ( (dword_1C01C6D38 & 8) != 0 )
    IppTraceWolAddress(a1, 5LL, (unsigned int)v7);
  return (unsigned int)v7;
}
