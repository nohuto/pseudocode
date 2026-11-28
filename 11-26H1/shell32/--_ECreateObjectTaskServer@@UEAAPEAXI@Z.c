/*
 * XREFs of ??_ECreateObjectTaskServer@@UEAAPEAXI@Z @ 0x180392C00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CreateObjectTaskServer@@UEAA@XZ @ 0x180392B20 (--1CreateObjectTaskServer@@UEAA@XZ.c)
 */

CreateObjectTaskServer *__fastcall CreateObjectTaskServer::`vector deleting destructor'(
        CreateObjectTaskServer *this,
        char a2)
{
  CreateObjectTaskServer::~CreateObjectTaskServer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
