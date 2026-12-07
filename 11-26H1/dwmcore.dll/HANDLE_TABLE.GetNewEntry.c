/*
 * XREFs of ?GetNewEntry@HANDLE_TABLE@@QEAAJKPEAI@Z
 * Callers:
 *     ??0CInteraction@@IEAA@PEAVCComposition@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Resize@HANDLE_TABLE@@AEAAJI@Z
 *     ?ResizeToFit@HANDLE_TABLE@@QEAAJI@Z
 */

__int64 __fastcall HANDLE_TABLE::GetNewEntry(HANDLE_TABLE *this, __int64 a2, unsigned int *a3)
{
  unsigned __int32 v3; // ebx
  unsigned int v5; // ecx
  char *v6; // rdx
  unsigned int v7; // edi
  int v8; // r8d
  signed __int32 v10; // eax
  signed __int32 v11; // eax

  v3 = 0;
  if ( dword_1803F7C2C < 0x400 )
  {
    v10 = HANDLE_TABLE::Resize((HANDLE_TABLE *)&CInteraction::s_InteractionHandleTable, 0x400u);
    v3 = v10;
    if ( v10 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v10, 0x11Eu, 0LL);
      return v3;
    }
  }
  *a3 = 0;
  v5 = dword_1803F7C30;
  v6 = (char *)qword_1803F7C38;
  v7 = dword_1803F7C2C;
  v8 = Size;
  while ( *(_DWORD *)((char *)qword_1803F7C38 + (unsigned int)Size * v5) )
  {
    if ( ++v5 == dword_1803F7C2C )
    {
      v5 = 1;
    }
    if ( v5 == dword_1803F7C30 )
    {
      v5 = 0;
      break;
    }
  }
  dword_1803F7C30 = v5 + 1;
  if ( v5 + 1 == dword_1803F7C2C )
  {
    dword_1803F7C30 = 1;
  }
  if ( !v5 )
  {
    v11 = HANDLE_TABLE::ResizeToFit((HANDLE_TABLE *)&CInteraction::s_InteractionHandleTable, dword_1803F7C2C);
    v3 = v11;
    if ( v11 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, v11, 0x154u, 0LL);
      return v3;
    }
    v6 = (char *)qword_1803F7C38;
    v8 = Size;
    v5 = v7;
    dword_1803F7C30 = v7 + 1;
  }
  *(_DWORD *)&v6[v8 * v5] = 64;
  *a3 = v5;
  return v3;
}
