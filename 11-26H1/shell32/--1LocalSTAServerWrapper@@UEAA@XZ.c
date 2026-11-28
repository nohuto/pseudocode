/*
 * XREFs of ??1LocalSTAServerWrapper@@UEAA@XZ @ 0x1804D3228
 * Callers:
 *     ??_ELocalSTAServerWrapper@@UEAAPEAXI@Z @ 0x1804D3700 (--_ELocalSTAServerWrapper@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??1CThreadRefTaker@@UEAA@XZ @ 0x1801E9148 (--1CThreadRefTaker@@UEAA@XZ.c)
 */

void __fastcall LocalSTAServerWrapper::~LocalSTAServerWrapper(LocalSTAServerWrapper *this)
{
  CThreadRefTaker::~CThreadRefTaker((LocalSTAServerWrapper *)((char *)this + 24));
  LocalServerWrapper::~LocalServerWrapper(this);
}
