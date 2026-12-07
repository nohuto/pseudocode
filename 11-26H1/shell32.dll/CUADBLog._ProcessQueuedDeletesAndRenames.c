/*
 * XREFs of ?_ProcessQueuedDeletesAndRenames@CUADBLog@@IEAAJXZ
 * Callers:
 *     ?_UnlockLong@CUADBLog@@IEAAJXZ
 * Callees:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?Destroy@?$CDPA_Base@UUADR_ENTRY@CUADBLog@@VCTContainer_PolicyNewMem@@@@QEAAHXZ
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 */

__int64 __fastcall CUADBLog::_ProcessQueuedDeletesAndRenames(CUADBLog *this)
{
  struct _DPA **v1; // rsi
  int v2; // ebx
  int *v3; // rax
  int v5; // r14d
  int v6; // edi
  __int64 v8; // rdx
  int v9; // r8d
  int v10; // eax

  v1 = (struct _DPA **)((char *)this + 1192);
  v2 = 0;
  v3 = (int *)*((_QWORD *)this + 149);
  if ( v3 )
  {
    v5 = *v3;
  }
  else
  {
    v5 = 0;
  }
  v6 = 0;
  while ( v6 < v5 )
  {
    v8 = *(_QWORD *)(*((_QWORD *)*v1 + 1) + 8LL * v6);
    switch ( *(_DWORD *)v8 )
    {
      case 0:
        v9 = 0;
LABEL_13:
        v10 = CUADBLog::DeleteEntry2(this, (unsigned __int16 *)(v8 + 4), v9);
LABEL_14:
        v2 = v10;
        break;
      case 1:
        v10 = CUADBLog::RenameEntry(this, (unsigned __int16 *)(v8 + 4), (unsigned __int16 *)(v8 + 524));
        goto LABEL_14;
      case 2:
        v9 = 1;
        goto LABEL_13;
    }
    ++v6;
    if ( v2 < 0 )
    {
      break;
    }
  }
  CDPA_Base<CUADBLog::UADR_ENTRY,CTContainer_PolicyNewMem>::Destroy(v1);
  return (unsigned int)v2;
}
