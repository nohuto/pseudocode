/*
 * XREFs of HalpInterruptRestoreController
 * Callers:
 *     HalpInterruptInitializeLocalUnit
 *     HalpInterruptPowerChange
 *     HalpInterruptRestoreAllControllerState
 * Callees:
 *     HalpInterruptSetLineStateInternal
 */

__int64 __fastcall HalpInterruptRestoreController(__int64 a1, char a2)
{
  int v2; // eax
  __int64 result; // rax
  _QWORD *v6; // r14
  _QWORD *v7; // rdi
  _QWORD *v8; // rbx
  int i; // esi
  __int64 v10; // r8
  int v11; // eax
  __int64 v12; // [rsp+60h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 248);
  v12 = 0LL;
  if ( (v2 & 2) != 0 )
  {
    return 3221225473LL;
  }
  if ( (v2 & 1) == 0 )
  {
    return 3221225860LL;
  }
  v6 = (_QWORD *)(a1 + 264);
  v7 = *(_QWORD **)(a1 + 264);
  while ( v7 != v6 )
  {
    v8 = v7;
    v7 = (_QWORD *)*v7;
    if ( v8[5] )
    {
      if ( !a2 || (v11 = *((_DWORD *)v8 + 8), v11 == 3) || v11 == 5 )
      {
        for ( i = 0; i < *((_DWORD *)v8 + 6) - *((_DWORD *)v8 + 5); ++i )
        {
          v10 = 56LL * i;
          if ( (*(_DWORD *)(v8[5] + v10 + 12) & 0x10) != 0 || *(_BYTE *)(v8[6] + 16LL * i) )
          {
            LODWORD(v12) = *(_DWORD *)(a1 + 256);
            HIDWORD(v12) = i + *((_DWORD *)v8 + 5);
            result = HalpInterruptSetLineStateInternal(a1, (__int64)&v12, v8[5] + v10);
            if ( (int)result < 0 )
            {
              return result;
            }
          }
        }
      }
    }
  }
  return 0LL;
}
