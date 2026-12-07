/*
 * XREFs of KdpSetOwedBreakpoints
 * Callers:
 *     MiAllocateWsle
 * Callees:
 *     KdEnterDebugger
 *     KdExitDebugger
 *     KdpCopyCodeStream
 *     KdpInsertBreakpoint
 *     KdpRemoveBreakpoint
 */

void __fastcall KdpSetOwedBreakpoints(__int64 a1)
{
  unsigned __int64 v1; // rdx
  int v2; // r9d
  _KPROCESS *Process; // r14
  unsigned __int64 v4; // r10
  unsigned __int64 v5; // rax
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // r8
  bool v8; // bp
  __int64 i; // rdi
  __int64 v10; // rcx
  unsigned __int64 v11; // rax
  char *v12; // rcx
  int inserted; // eax
  __int64 v14; // [rsp+58h] [rbp+10h] BYREF

  v14 = 0LL;
  if ( KdpOweBreakpoint )
  {
    v1 = a1 & 0xFFFFFFFFFFFFF000uLL;
    v2 = 0;
    Process = KeGetCurrentThread()->ApcState.Process;
    v4 = (a1 & 0xFFFFFFFFFFFFF000uLL) + 4096;
    while ( v2 < 32 )
    {
      if ( (*((_DWORD *)&KdpBreakpointTable + 10 * v2 + 8) & 0xA) != 0 )
      {
        v5 = *((_QWORD *)&KdpBreakpointTable + 5 * v2);
        if ( v5 >= 0xFFFF800000000000uLL || *((_KPROCESS **)&KdpBreakpointTable + 5 * v2 + 1) == Process )
        {
          if ( (v6 = v5 & ~(unsigned __int64)*((unsigned __int8 *)&KdpBreakpointTable + 40 * v2 + 37), v6 >= v1)
            && v6 < v4
            || (v7 = v6 + *((unsigned __int8 *)&KdpBreakpointTable + 40 * v2 + 36), v7 >= v6) && v7 > v1 && v7 <= v4 )
          {
            v8 = KdEnterDebugger(0LL, 0LL);
            KdpOweBreakpoint = 0;
            for ( i = 0LL; i != 32; ++i )
            {
              v10 = *((unsigned int *)&KdpBreakpointTable + 10 * i + 8);
              if ( (v10 & 0xA) != 0 )
              {
                v11 = *((_QWORD *)&KdpBreakpointTable + 5 * i);
                if ( v11 >= 0xFFFF800000000000uLL || *((_KPROCESS **)&KdpBreakpointTable + 5 * i + 1) == Process )
                {
                  if ( (int)KdpCopyCodeStream(
                              v11 & ~(unsigned __int64)*((unsigned __int8 *)&KdpBreakpointTable + 40 * i + 37),
                              (__int64)&v14,
                              *((unsigned __int8 *)&KdpBreakpointTable + 40 * i + 36),
                              4) >= 0 )
                  {
                    v12 = (char *)&KdpBreakpointTable + 40 * i;
                    if ( (*((_DWORD *)v12 + 8) & 2) != 0 )
                    {
                      *((_QWORD *)&KdpBreakpointTable + 5 * i + 3) = v14;
                      inserted = KdpInsertBreakpoint((__int64)v12, &v14);
                      if ( inserted )
                      {
                        *((_DWORD *)&KdpBreakpointTable + 10 * i + 8) = inserted;
                      }
                    }
                    else
                    {
                      KdpRemoveBreakpoint((__int64)v12, &v14);
                    }
                  }
                }
                else
                {
                  KdpOweBreakpoint = 1;
                }
              }
            }
            LOBYTE(v10) = v8;
            KdExitDebugger(v10);
            return;
          }
        }
      }
      ++v2;
    }
  }
}
