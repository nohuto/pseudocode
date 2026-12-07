/*
 * XREFs of KiIntSteerUpdateDeviceInterruptMask
 * Callers:
 *     KiIntSteerConnect
 * Callees:
 *     KeGetPrcb
 */

void __fastcall KiIntSteerUpdateDeviceInterruptMask(__int64 a1, int a2)
{
  __int64 v2; // rbx
  unsigned __int64 v4; // rdi
  unsigned int v5; // ecx
  unsigned __int64 v6; // rdx
  __int64 Prcb; // rax
  int v9; // edx

  LOWORD(v2) = *(_WORD *)(a1 + 8);
  v4 = *(_QWORD *)a1;
LABEL_2:
  v5 = (unsigned __int16)v2 + 1;
  while ( 1 )
  {
    if ( v4 )
    {
      _BitScanForward64(&v6, v4);
      v4 &= ~(1LL << v6);
      Prcb = KeGetPrcb(*((_DWORD *)qword_140F27D28 + 64 * (unsigned __int16)v2 + (unsigned int)(unsigned __int8)v6));
      if ( a2 )
      {
        if ( a2 == 1 && (*(_DWORD *)(Prcb + 11800))-- == 1 )
        {
          _interlockedbittestandset64(
            (volatile signed __int32 *)(*(_QWORD *)(Prcb + 192) + 112LL),
            *(unsigned __int8 *)(Prcb + 209));
        }
      }
      else
      {
        v9 = *(_DWORD *)(Prcb + 11800);
        *(_DWORD *)(Prcb + 11800) = v9 + 1;
        if ( !v9 )
        {
          _interlockedbittestandreset64(
            (volatile signed __int32 *)(*(_QWORD *)(Prcb + 192) + 112LL),
            *(unsigned __int8 *)(Prcb + 209));
        }
      }
      goto LABEL_2;
    }
    v2 = (unsigned __int16)(v2 + 1);
    if ( (unsigned int)v2 >= v5 )
    {
      break;
    }
    v4 = *(_QWORD *)(8 * v2 + 8);
  }
}
