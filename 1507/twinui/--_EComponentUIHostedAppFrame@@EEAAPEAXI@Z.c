/*
 * XREFs of ??_EComponentUIHostedAppFrame@@EEAAPEAXI@Z @ 0x1803F5D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1ComponentUIHostedAppFrame@@EEAA@XZ @ 0x1803F5A68 (--1ComponentUIHostedAppFrame@@EEAA@XZ.c)
 */

ComponentUIHostedAppFrame *__fastcall ComponentUIHostedAppFrame::`vector deleting destructor'(
        ComponentUIHostedAppFrame *this,
        char a2)
{
  ComponentUIHostedAppFrame::~ComponentUIHostedAppFrame(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
