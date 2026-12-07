/*
 * XREFs of ?SetPointerInputCapture@CTouchProcessor@@AEAAHGVCInputDest@@H@Z
 * Callers:
 *     ?AdjustEdgyFrameInputDest@CTouchProcessor@@QEAAXPEAXUtagINPUTDEST@@@Z
 * Callees:
 *     ??1CInputDest@@QEAA@XZ
 *     ??4CInputDest@@QEAAAEAV0@AEBV0@@Z
 *     ?IsLockedShared@tagDomLock@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall CTouchProcessor::SetPointerInputCapture(__int64 a1, __int16 a2, CInputDest *a3)
{
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 *i; // rbx

  v6 = 0;
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15157);
  }
  if ( !*(_DWORD *)a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 15161);
  }
  if ( !tagDomLock::IsLockedShared((PERESOURCE *)(a1 + 32)) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 8624);
  }
  v9 = (__int64 *)(a1 + 64);
  for ( i = *(__int64 **)(a1 + 64); i != v9; i = (__int64 *)*i )
  {
    if ( *((_WORD *)i + 16) == a2 )
    {
      CInputDest::operator=((__int64)(i + 9), (__int64)a3, v8);
      v6 = 1;
      *((_DWORD *)i + 75) = *((_DWORD *)i + 75) & 0xFFFFFF0F | 0x10;
      break;
    }
  }
  CInputDest::~CInputDest(a3, v7, v8);
  return v6;
}
