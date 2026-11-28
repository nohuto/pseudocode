/*
 * XREFs of IppProcessMulticastDiscoveryQueryForSingleGroup @ 0x1C00568B8
 * Callers:
 *     IppProcessMulticastDiscoveryQuery @ 0x1C005670C (IppProcessMulticastDiscoveryQuery.c)
 * Callees:
 *     IppResetMulticastTimer @ 0x1C0056A34 (IppResetMulticastTimer.c)
 *     IppMillisecondsToTicks @ 0x1C0058548 (IppMillisecondsToTicks.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C01680F8 (IppMarkMulticastSourcesForQuery.c)
 *     IppUnmarkAllMulticastSourcesForQuery @ 0x1C01684E0 (IppUnmarkAllMulticastSourcesForQuery.c)
 */

__int64 __fastcall IppProcessMulticastDiscoveryQueryForSingleGroup(
        __int64 a1,
        char a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  _DWORD *v5; // r15
  int v10; // ebp
  unsigned __int64 v11; // rdi
  __int64 result; // rax
  __int64 v13; // rcx
  int v14; // ett
  unsigned int v15; // esi
  unsigned int v16; // r9d
  _QWORD *v17; // rdx
  __int64 v18; // rcx
  int v19; // r9d
  char v20; // [rsp+28h] [rbp-30h]

  v5 = *(_DWORD **)(a1 + 8);
  v10 = 0;
  v11 = 2 * (unsigned __int64)a5 / 0x3E8;
  if ( !(_DWORD)v11 )
    LODWORD(v11) = a5 != 0;
  if ( *(_DWORD *)(a1 + 120) || (result = a1 + 104, *(_QWORD *)result != result) )
  {
    result = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)(*(_QWORD *)v5 + 120LL) + 280LL))(**(_QWORD **)(a1 + 16));
    if ( (_BYTE)result )
    {
      do
      {
        v13 = (unsigned int)(1664525 * IppRandomValue + 1013904223);
        v14 = IppRandomValue;
      }
      while ( v14 != _InterlockedCompareExchange(&IppRandomValue, v13, IppRandomValue) );
      v15 = IppMillisecondsToTicks(((unsigned __int64)a5 * v13) >> 32);
      if ( v5[186] != 3 )
      {
        if ( *(_DWORD *)(a1 + 128) == v16 )
          *(_DWORD *)(a1 + 128) = 1;
        LODWORD(v17) = a1 + 136;
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 712LL);
        if ( v5[186] == 2 )
        {
          v20 = v16;
          v19 = v11;
          return IppResetMulticastTimer(v18, (_DWORD)v17, a1, v19, v15, v20);
        }
        v20 = 1;
LABEL_31:
        v19 = v15;
        return IppResetMulticastTimer(v18, (_DWORD)v17, a1, v19, v15, v20);
      }
      v17 = (_QWORD *)(a1 + 160);
      if ( (_QWORD *)*v17 == v17 )
        goto LABEL_19;
      result = *(_DWORD *)(a1 + 180) - (unsigned int)(MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4);
      if ( (unsigned int)result > 0x7FFFFFFF )
        result = v16;
      if ( (unsigned int)result >= v15 )
      {
LABEL_19:
        if ( a2 )
        {
          v20 = v16;
          v18 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 720LL);
          goto LABEL_31;
        }
        if ( *(_QWORD *)(a1 + 184) == a1 + 184 || a3 && *(_DWORD *)(a1 + 132) > v16 )
        {
          result = IppMarkMulticastSourcesForQuery(a1, a3, a4);
          v10 = result;
        }
        else
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1);
        }
        if ( v10 == -1073741670 )
        {
          result = IppUnmarkAllMulticastSourcesForQuery(a1);
          v10 = 0;
        }
        if ( v10 >= 0 )
        {
          LODWORD(v17) = a1 + 184;
          v20 = 0;
          v18 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 728LL);
          goto LABEL_31;
        }
      }
    }
  }
  return result;
}
