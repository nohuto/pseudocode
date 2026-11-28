/*
 * XREFs of ??_GFullscreenEventListener@@UEAAPEAXI@Z @ 0x180170190
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1FullscreenEventListener@@UEAA@XZ @ 0x18016FE68 (--1FullscreenEventListener@@UEAA@XZ.c)
 */

FullscreenEventListener *__fastcall FullscreenEventListener::`scalar deleting destructor'(
        FullscreenEventListener *this,
        char a2)
{
  FullscreenEventListener::~FullscreenEventListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x138);
  return this;
}
