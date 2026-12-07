/*
 * XREFs of ?FrameEnded@CTelemetryFrames@@SAX_N0_K@Z
 * Callers:
 *     ?PostRender@CComposition@@IEAAJ_N@Z
 * Callees:
 *     _anonymous_namespace_::OutputCurrentFrameToEtw
 *     _anonymous_namespace_::SealCurrentFrameSequence
 */

void __fastcall CTelemetryFrames::FrameEnded(__int64 a1, char a2, unsigned __int64 a3)
{
  unsigned __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  HANDLE CurrentThread; // rax
  BOOL v6; // eax
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // r9
  unsigned __int64 CycleTime; // [rsp+40h] [rbp+18h] BYREF

  CycleTime = a3;
  if ( a2 )
  {
    dword_1803F9680 |= 0x80u;
  }
  ++dword_1803F968C;
  v3 = 0LL;
  v4 = ::CycleTime;
  byte_1803F9C28 = dword_1803F9708 != dword_1803F9CB8;
  CycleTime = 0LL;
  if ( qword_1803F9CA8 )
  {
    CurrentThread = GetCurrentThread();
    v6 = QueryThreadCycleTime(CurrentThread, &CycleTime);
    v3 = CycleTime;
    if ( v6 )
    {
      qword_1803F96A8 += CycleTime - qword_1803F9CA8;
    }
  }
  *((_QWORD *)&xmmword_1803F97D0 + 1) = 0LL;
  qword_1803F96E0 = v3 - v4;
  v7 = (unsigned __int64)-qword_1803F9C20 / g_qpcFrequency.QuadPart;
  v8 = 1000000 * ((unsigned __int64)-qword_1803F9C20 % g_qpcFrequency.QuadPart) / g_qpcFrequency.QuadPart + 1000000 * v7;
  if ( v8 > (unsigned int)dword_1803F96A4 )
  {
    dword_1803F96A4 = 1000000 * ((unsigned __int64)-qword_1803F9C20 % g_qpcFrequency.QuadPart) / g_qpcFrequency.QuadPart
                    + 1000000 * v7;
  }
  dword_1803F83E8 = 3;
  anonymous_namespace_::OutputCurrentFrameToEtw(g_qpcFrequency.QuadPart, v8, v7);
  v9 = (unsigned __int64)(qword_1803F9C20 - xmmword_1803F97D0) % g_qpcFrequency.QuadPart;
  if ( 1000 * ((unsigned __int64)(qword_1803F9C20 - xmmword_1803F97D0) / g_qpcFrequency.QuadPart)
     + 1000 * v9 / g_qpcFrequency.QuadPart >= (unsigned int)CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds )
  {
    anonymous_namespace_::SealCurrentFrameSequence(
      (unsigned int)CCommonRegistryData::TelemetryFramesSequenceMaximumPeriodMilliseconds,
      1000 * v9 % g_qpcFrequency.QuadPart);
  }
}
