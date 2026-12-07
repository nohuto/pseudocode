/*
 * XREFs of IoCreateSymbolicLink2
 * Callers:
 *     IoCreateSymbolicLink
 * Callees:
 *     ObCreateSymbolicLink
 *     ZwClose
 */

__int64 __fastcall IoCreateSymbolicLink2(__int64 a1, int *a2)
{
  int v2; // r8d
  int v3; // eax
  __int128 v4; // xmm0
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v8[20]; // [rsp+34h] [rbp-4Ch]
  __int64 v9; // [rsp+48h] [rbp-38h] BYREF
  __int64 v10; // [rsp+50h] [rbp-30h]
  __int64 v11; // [rsp+58h] [rbp-28h]
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  __int64 v14; // [rsp+68h] [rbp-18h]
  __int64 v15; // [rsp+70h] [rbp-10h]
  HANDLE Handle; // [rsp+98h] [rbp+18h] BYREF

  v2 = *a2;
  v3 = 0;
  HIDWORD(v9) = 0;
  v13 = 0;
  Handle = 0LL;
  *(_OWORD *)v8 = 0LL;
  if ( (v2 & 0xFFFFFFFE) != 0 )
  {
    return 3221225485LL;
  }
  v4 = *(_OWORD *)(a2 + 2);
  v11 = a1;
  LODWORD(v9) = 48;
  v10 = 0LL;
  if ( (v2 & 1) != 0 )
  {
    v3 = 2;
  }
  v12 = 592;
  v7 = v3;
  v14 = SePublicDefaultUnrestrictedSd;
  *(_OWORD *)&v8[4] = v4;
  v15 = 0LL;
  v5 = ObCreateSymbolicLink((__int64 *)&Handle, 983041, &v9, (__int64)&v7, 0);
  if ( v5 >= 0 )
  {
    ZwClose(Handle);
  }
  return (unsigned int)v5;
}
