/*
 * XREFs of MiMapSecurePureReserveView
 * Callers:
 *     MiCfgInitializeProcess
 *     MmInitializeImageViewExtension
 * Callees:
 *     MmMapViewOfSectionEx
 */

__int64 __fastcall MiMapSecurePureReserveView(ULONG_PTR a1, ULONG_PTR a2, __int64 *a3, __int64 *a4, _QWORD *a5)
{
  int v6; // r11d
  bool v7; // zf
  __int64 *v8; // rax
  int v10; // ecx
  __int64 result; // rax
  __int64 v12; // rax
  int v13; // [rsp+58h] [rbp+7h]
  unsigned __int64 v14[2]; // [rsp+70h] [rbp+1Fh] BYREF
  __int128 v15; // [rsp+80h] [rbp+2Fh] BYREF
  __int64 v16; // [rsp+90h] [rbp+3Fh]
  __int64 v17; // [rsp+C0h] [rbp+6Fh] BYREF
  __int64 v18; // [rsp+C8h] [rbp+77h] BYREF

  v17 = 0LL;
  v14[1] = (unsigned __int64)&v15;
  v18 = 0LL;
  v6 = 0;
  v16 = 0LL;
  v7 = *a4 == 0;
  v8 = (__int64 *)(a2 + 48);
  v14[0] = 1LL;
  v15 = 0LL;
  if ( !v7 )
  {
    v8 = a4;
  }
  if ( *a3 )
  {
    v10 = 8;
  }
  else
  {
    v10 = 0;
    if ( (unsigned __int64)*v8 > 0x4000000 )
    {
      v12 = *((_QWORD *)&v15 + 1);
      v6 = 0x100000;
      if ( *(_QWORD *)(a1 + 872) <= 0x100000000uLL )
      {
        v12 = 0x7FFFFFFEFFFFLL;
      }
      *((_QWORD *)&v15 + 1) = v12;
    }
  }
  result = MmMapViewOfSectionEx(a2, a1, a3, &v18, a4, v6, 1, v14, 1u, -2147483647, (__int64)&v17, v13, v10);
  if ( (int)result >= 0 )
  {
    if ( a5 )
    {
      *a5 = v17;
    }
  }
  return result;
}
