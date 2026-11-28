/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1400FADF0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x140035ED0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x14005A5C0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x14005CFB0 (RtlAcquireReadLockAtDpcLevel.c)
 */

__int64 *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  __int64 **v3; // r14
  __int64 *v5; // r13
  __int64 *v6; // rsi
  __int64 *v7; // rdi
  int v8; // r12d
  unsigned int v9; // ebx
  int v10; // ecx
  int v11; // eax
  int v13; // eax

  v3 = (__int64 **)(a1 + 168);
  v5 = 0LL;
  v6 = 0LL;
  RtlAcquireReadLockAtDpcLevel((volatile signed __int32 *)(a1 + 152));
  v7 = *v3;
  v8 = a2 & 0xFFFFFFF;
  v9 = a2 >> 28;
  while ( v7 != (__int64 *)v3 )
  {
    if ( !*((_DWORD *)v7 - 34) || *(_DWORD *)(*(v7 - 16) + 12) == 24 )
      goto LABEL_17;
    if ( v8 )
    {
      if ( v9 <= 1 )
      {
        v13 = *((_DWORD *)v7 - 42);
      }
      else if ( v9 >= 0xE )
      {
        v13 = *(_DWORD *)*(v7 - 22);
      }
      else
      {
        v13 = *((_DWORD *)v7 + v9 + 148) & 0xFFFFFFF;
      }
      if ( v8 != v13 )
        goto LABEL_17;
    }
    else if ( v5 )
    {
      if ( v9 <= 1 )
      {
        v10 = *((_DWORD *)v5 + 2);
        v11 = *((_DWORD *)v7 - 42);
      }
      else if ( v9 >= 0xE )
      {
        v10 = *(_DWORD *)*v5;
        v11 = *(_DWORD *)*(v7 - 22);
      }
      else
      {
        v10 = *((_DWORD *)v5 + v9 + 192) & 0xFFFFFFF;
        v11 = *((_DWORD *)v7 + v9 + 148) & 0xFFFFFFF;
      }
      if ( v11 != v10 )
      {
        IppDereferenceInterface(v6);
        v6 = 0LL;
        break;
      }
    }
    else
    {
      v5 = v7 - 22;
    }
    if ( v6 )
    {
      if ( *((_DWORD *)v7 + 56) >= *((_DWORD *)v6 + 100) )
        goto LABEL_17;
      IppDereferenceInterface(v6);
    }
    if ( _InterlockedIncrement64(v7 - 3) <= 1 )
      __fastfail(0xEu);
    v6 = v7 - 22;
LABEL_17:
    v7 = (__int64 *)*v7;
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 160));
  return v6;
}
