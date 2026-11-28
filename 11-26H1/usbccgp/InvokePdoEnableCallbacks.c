/*
 * XREFs of InvokePdoEnableCallbacks @ 0x14002C4AC
 * Callers:
 *     CreateStaticFunctionPDOs @ 0x1400253F8 (CreateStaticFunctionPDOs.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x140015400 (_guard_dispatch_icall.c)
 */

__int64 __fastcall InvokePdoEnableCallbacks(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned __int8 (__fastcall *v4)(_QWORD, _QWORD, _QWORD, __int64, int, int); // rdi
  unsigned int v5; // r15d
  __int64 result; // rax
  unsigned int v8; // esi
  __int64 v9; // r14
  __int64 v10; // rbp
  _BYTE *v11; // rax
  char v12; // cl
  char v13; // r10
  __int64 *v14; // rcx
  __int64 v15; // rax
  int v16; // [rsp+20h] [rbp-38h]
  int v17; // [rsp+28h] [rbp-30h]

  v4 = 0LL;
  v5 = 0;
  if ( (*(_DWORD *)(a1 + 1228) & 2) != 0 && *(_QWORD *)(a1 + 1280) )
    v4 = *(unsigned __int8 (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(a1 + 1280);
  result = *(unsigned int *)(a1 + 116);
  if ( v4 )
  {
    v8 = 0;
    if ( (_DWORD)result )
    {
      do
      {
        v9 = *(_QWORD *)(a1 + 1136);
        v10 = 88LL * v8;
        v11 = *(_BYTE **)(v9 + v10 + 16);
        if ( v11 )
        {
          LOBYTE(a4) = v11[4];
          v12 = v11[5];
          v13 = v11[6];
        }
        else
        {
          v14 = **(__int64 ***)(v9 + v10 + 8);
          v15 = *v14;
          LOBYTE(a4) = *(_BYTE *)(*v14 + 5);
          v12 = *(_BYTE *)(*v14 + 6);
          v13 = *(_BYTE *)(v15 + 7);
        }
        LOBYTE(v17) = v13;
        LOBYTE(v16) = v12;
        if ( v4(
               *(_QWORD *)(a1 + 1248),
               *(unsigned __int8 *)(v9 + v10 + 5),
               *(unsigned __int8 *)(v9 + v10 + 6),
               a4,
               v16,
               v17) )
        {
          ++v5;
        }
        else
        {
          *(_DWORD *)(v9 + v10 + 80) |= 0x10u;
        }
        ++v8;
      }
      while ( v8 < *(_DWORD *)(a1 + 116) );
    }
    return v5;
  }
  return result;
}
