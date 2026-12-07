/*
 * XREFs of ?CopyFromBuffer@DXGDIAGNOSTICS@@AEBAXIIQEAE@Z
 * Callers:
 *     ?ReadDiagnosticsInternal@DXGDIAGNOSTICS@@AEBAJIIQEAEPEAI@Z
 * Callees:
 *     memmove
 */

void __fastcall DXGDIAGNOSTICS::CopyFromBuffer(
        DXGDIAGNOSTICS *this,
        unsigned int a2,
        size_t a3,
        unsigned __int8 *const a4)
{
  unsigned int v6; // ecx
  unsigned int v8; // ebp
  const void *v9; // rdx
  unsigned __int8 *v10; // rcx
  int v11; // eax

  v6 = *((_DWORD *)this + 4);
  v8 = a2 + a3;
  v9 = (const void *)(a2 + *((_QWORD *)this + 7));
  if ( v8 > v6 )
  {
    memmove(a4, v9, v6 - a2);
    v11 = *((_DWORD *)this + 4);
    v9 = (const void *)*((_QWORD *)this + 7);
    v10 = &a4[v11 - a2];
    a3 = v8 - v11;
  }
  else
  {
    a3 = (unsigned int)a3;
    v10 = a4;
  }
  memmove(v10, v9, a3);
}
