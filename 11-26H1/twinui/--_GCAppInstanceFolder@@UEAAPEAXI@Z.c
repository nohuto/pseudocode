/*
 * XREFs of ??_GCAppInstanceFolder@@UEAAPEAXI@Z @ 0x180283BF0
 * Callers:
 *     ??_ECAppInstanceFolder@@WDA@EAAPEAXI@Z @ 0x180283B20 (--_ECAppInstanceFolder@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAppInstanceFolder@@UEAA@XZ @ 0x1802839E4 (--1CAppInstanceFolder@@UEAA@XZ.c)
 */

CAppInstanceFolder *__fastcall CAppInstanceFolder::`scalar deleting destructor'(CAppInstanceFolder *this, char a2)
{
  CAppInstanceFolder::~CAppInstanceFolder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x48);
  return this;
}
