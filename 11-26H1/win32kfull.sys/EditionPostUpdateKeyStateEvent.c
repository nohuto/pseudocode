/*
 * XREFs of EditionPostUpdateKeyStateEvent
 * Callers:
 *     <none>
 * Callees:
 *     ?PostEventMessageEx@@YAHPEAUtagTHREADINFO@@PEAUtagQ@@KPEAUtagWND@@I_K_JPEAUtagINPUT_MESSAGE_SOURCE@@@Z
 */

__int64 __fastcall EditionPostUpdateKeyStateEvent(struct tagTHREADINFO **a1, unsigned __int64 a2)
{
  return PostEventMessageEx(a1[15], (struct tagQ *)a1, 4LL, 0LL, 0, a2, 0LL, 0LL);
}
