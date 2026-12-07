/*
 * XREFs of DpiControlEtwLogging
 * Callers:
 *     ?DxgkEtwEnableCallback@@YAXKK_K@Z
 * Callees:
 *     ?AcquireMiniportListMutex@@YAXXZ
 *     ?ReleaseMiniportListMutex@@YAXXZ
 *     _guard_dispatch_icall
 */

void __fastcall DpiControlEtwLogging(char a1, unsigned int a2, char a3)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rbx
  unsigned int v9; // eax
  void (__fastcall *v10)(__int64, _QWORD, __int64); // rax

  AcquireMiniportListMutex();
  v8 = qword_14016AEC8;
  byte_14016AE95 = a1;
  if ( *(_QWORD *)v8 != v8 )
  {
    do
    {
      v9 = a2 & 0xFFFFCFFF;
      if ( *(_DWORD *)(v8 + 28) < 0x5008u )
      {
        v9 = a2;
      }
      a2 = v9;
      v10 = *(void (__fastcall **)(__int64, _QWORD, __int64))(v8 + 264);
      if ( v10 )
      {
        LOBYTE(v7) = a3;
        LOBYTE(v6) = a1;
        v10(v6, a2, v7);
      }
      v8 = *(_QWORD *)v8;
    }
    while ( *(_QWORD *)v8 != qword_14016AEC8 );
  }
  ReleaseMiniportListMutex();
}
