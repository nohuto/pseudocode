/*
 * XREFs of EditionPostRitSound
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionPostRitSound(unsigned int a1, unsigned __int64 a2, __int64 a3)
{
  struct tagQ **v6; // rcx

  v6 = *(struct tagQ ***)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(a1, a2, a3) + 20312) + 40LL) + 24LL)
                        + 16LL);
  return PostEventMessageEx((struct tagTHREADINFO *)v6, v6[58], 14LL, 0LL, a1, a2, a3, 0LL);
}
