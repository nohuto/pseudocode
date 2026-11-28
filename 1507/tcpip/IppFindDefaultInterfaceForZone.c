/*
 * XREFs of IppFindDefaultInterfaceForZone @ 0x1C00565E0
 * Callers:
 *     IppFindNextHopAtDpc @ 0x1C004FDE0 (IppFindNextHopAtDpc.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003D1D0 (IppDereferenceInterface.c)
 *     RtlAcquireReadLockAtDpcLevel @ 0x1C00584B0 (RtlAcquireReadLockAtDpcLevel.c)
 *     IppGetInterfaceScopeZoneInline @ 0x1C007219C (IppGetInterfaceScopeZoneInline.c)
 */

_DWORD *__fastcall IppFindDefaultInterfaceForZone(__int64 a1, unsigned int a2)
{
  _QWORD **v3; // r14
  _QWORD *v4; // r15
  _DWORD *v5; // rdi
  _QWORD *v6; // rsi
  unsigned int v7; // r8d
  _QWORD *v8; // rbx
  int v9; // r10d
  int v10; // eax
  int v11; // r10d
  __int64 v13; // rdx
  int InterfaceScopeZoneInline; // eax
  int v15; // r9d

  v3 = (_QWORD **)(a1 + 144);
  v4 = 0LL;
  v5 = 0LL;
  RtlAcquireReadLockAtDpcLevel((PKSPIN_LOCK)(a1 + 128));
  v6 = *v3;
  if ( *v3 != v3 )
  {
    v7 = a2;
    do
    {
      v8 = v6 - 21;
      if ( *((_DWORD *)v6 - 34) && *(_DWORD *)(v8[5] + 20LL) != 24 )
      {
        v9 = v7 & 0xFFFFFFF;
        if ( (v7 & 0xFFFFFFF) == 0 )
        {
          if ( v4 )
          {
            IppGetInterfaceScopeZoneInline(v6 - 21, v7 >> 28);
            InterfaceScopeZoneInline = IppGetInterfaceScopeZoneInline(v4, v13);
            if ( v15 != InterfaceScopeZoneInline )
            {
              IppDereferenceInterface(v5);
              v5 = 0LL;
              break;
            }
          }
          else
          {
            v4 = v6 - 21;
          }
        }
        if ( !v9 || (v10 = IppGetInterfaceScopeZoneInline(v6 - 21, v7 >> 28), v11 == v10) )
        {
          if ( v5 )
          {
            if ( *((_DWORD *)v8 + 100) >= v5[100] )
              goto LABEL_8;
            IppDereferenceInterface(v5);
          }
          _InterlockedIncrement((volatile signed __int32 *)v8 + 36);
          v7 = a2;
          v5 = v6 - 21;
        }
      }
LABEL_8:
      v6 = (_QWORD *)*v6;
    }
    while ( v6 != v3 );
  }
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 136));
  return v5;
}
