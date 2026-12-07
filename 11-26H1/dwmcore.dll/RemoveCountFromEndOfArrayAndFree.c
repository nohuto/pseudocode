/*
 * XREFs of RemoveCountFromEndOfArrayAndFree
 * Callers:
 *     ?ProcessInteractionTree@CGestureTargetingManager@@CAJPEBUIManipulationContext@@PEAUIInteractionResource@@W4InputType@@PEAUInteractionAxisGroup@@3PEAV?$DynArray@PEAUInteractionConfigurationGroup@@$0A@@@PEAUInteractionAxis@@PEAW4InteractionState@@PEAPEAU3@7@Z
 * Callees:
 *     ??_GInteractionConfigurationGroup@@QEAAPEAXI@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 */

void __fastcall RemoveCountFromEndOfArrayAndFree(int a1, __int64 a2)
{
  int v3; // ebx
  int v4; // ecx
  InteractionConfigurationGroup *v5; // rsi

  if ( a1 )
  {
    v3 = a1;
    do
    {
      v4 = *(_DWORD *)(a2 + 24);
      v5 = *(InteractionConfigurationGroup **)(*(_QWORD *)a2 + 8LL * (unsigned int)(v4 - 1));
      if ( v4 )
      {
        *(_DWORD *)(a2 + 24) = v4 - 1;
      }
      else
      {
        MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0, 0x80070057, 0x19Au, 0LL);
      }
      --v3;
      if ( v5 )
      {
        InteractionConfigurationGroup::`scalar deleting destructor'(v5);
      }
    }
    while ( v3 );
  }
}
