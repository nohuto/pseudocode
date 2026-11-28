/*
 * XREFs of ??_ECDelayedCallbackActivation@@EEAAPEAXI@Z @ 0x1801DFB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDelayedCallbackActivation@@EEAA@XZ @ 0x1801DFA1C (--1CDelayedCallbackActivation@@EEAA@XZ.c)
 */

CDelayedCallbackActivation *__fastcall CDelayedCallbackActivation::`vector deleting destructor'(
        CDelayedCallbackActivation *this,
        volatile int *a2)
{
  char v2; // bl

  v2 = (char)a2;
  CDelayedCallbackActivation::~CDelayedCallbackActivation(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
