/*
 * XREFs of ??_GCWcmListener@@UEAAPEAXI@Z @ 0x180215FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWcmListener@@UEAA@XZ @ 0x180215C70 (--1CWcmListener@@UEAA@XZ.c)
 */

CWcmListener *__fastcall CWcmListener::`scalar deleting destructor'(CWcmListener *this, char a2)
{
  CWcmListener::~CWcmListener(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
