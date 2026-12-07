/*
 * XREFs of KeSetIdealProcessorThread
 * Callers:
 *     NtSetInformationThread
 * Callees:
 *     KeSetIdealProcessorThreadEx
 */

UCHAR __stdcall KeSetIdealProcessorThread(PKTHREAD Thread, UCHAR Processor)
{
  __int64 v2; // r8
  int v3; // eax
  volatile unsigned int v4; // edx
  volatile unsigned int IdealProcessor; // eax
  int v6; // eax
  volatile unsigned int v8; // [rsp+38h] [rbp+10h] BYREF

  v2 = 560LL;
  if ( Thread == KeGetCurrentThread() )
  {
    v2 = 584LL;
  }
  v3 = *(unsigned __int16 *)((char *)&Thread->Header.Lock + v2);
  v8 = 0;
  if ( !(_WORD)v3 && !Processor )
  {
    v4 = 0;
LABEL_16:
    KeSetIdealProcessorThreadEx(Thread, v4, (unsigned int *)&v8);
    IdealProcessor = v8;
    goto LABEL_10;
  }
  if ( (unsigned __int16)v3 < (unsigned __int16)KiActiveGroups && Processor < 0x40u )
  {
    v4 = *((_DWORD *)qword_140F27D28 + 64 * v3 + (unsigned int)Processor);
    if ( v4 - 1 <= 0xFFFFFFFD )
    {
      goto LABEL_16;
    }
  }
  if ( Thread == KeGetCurrentThread() )
  {
    IdealProcessor = Thread->IdealProcessor;
  }
  else
  {
    IdealProcessor = Thread->UserIdealProcessor;
  }
LABEL_10:
  if ( IdealProcessor && IdealProcessor < KeMaximumProcessors && (v6 = *((_DWORD *)KiGlobalState + IdealProcessor)) != 0 )
  {
    return v6 & 0x3F;
  }
  else
  {
    return 0;
  }
}
