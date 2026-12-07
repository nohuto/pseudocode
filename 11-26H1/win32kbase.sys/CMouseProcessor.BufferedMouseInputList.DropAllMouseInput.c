/*
 * XREFs of ?DropAllMouseInput@BufferedMouseInputList@CMouseProcessor@@QEAAXXZ
 * Callers:
 *     ?HandleMITTermination@CMouseProcessor@@AEAAXXZ
 *     ?ResolveIdToMessage@BufferedMouseInputList@CMouseProcessor@@QEAAPEAUMouseInputMessage@2@_K@Z
 * Callees:
 *     ??_GMouseInputMessage@CMouseProcessor@@QEAAPEAXI@Z
 *     ?DropUserModeInputBuffer@Mouse@InputTraceLogging@@SAXXZ
 */

void __fastcall CMouseProcessor::BufferedMouseInputList::DropAllMouseInput(
        CMouseProcessor::BufferedMouseInputList *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  char **v4; // rbx
  char *v5; // rcx
  __int64 v6; // rax

  InputTraceLogging::Mouse::DropUserModeInputBuffer();
  v4 = (char **)((char *)this + 8);
  while ( 1 )
  {
    v5 = *v4;
    if ( *v4 == (char *)v4 )
    {
      break;
    }
    if ( *((char ***)v5 + 1) != v4 || (v6 = *(_QWORD *)v5, *(char **)(*(_QWORD *)v5 + 8LL) != v5) )
    {
      __fastfail(3u);
    }
    *v4 = (char *)v6;
    *(_QWORD *)(v6 + 8) = v4;
    if ( v5 )
    {
      CMouseProcessor::MouseInputMessage::`scalar deleting destructor'(v5, v2, v3);
    }
  }
}
