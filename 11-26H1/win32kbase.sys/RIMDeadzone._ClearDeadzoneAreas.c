/*
 * XREFs of ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 * Callers:
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     ?IsInDeadzone@RIMDeadzone@@QEAAHAEBUDEVICE_OUTPUT_CONFIG@@AEBUtagPOINTER_INFO@@01W4tagHANDEDNESS@@@Z
 *     ?Release@RIMDeadzone@@QEAAXXZ
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall RIMDeadzone::_ClearDeadzoneAreas(RIMDeadzone *this)
{
  bool v1; // zf
  __int64 i; // rdi
  char *v4; // rcx

  v1 = *((_DWORD *)this + 4) == 2;
  *(_DWORD *)this = 1;
  *((_DWORD *)this + 10) = 0;
  *(_QWORD *)((char *)this + 44) = 0LL;
  if ( v1 && *((_QWORD *)this + 3) )
  {
    for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 8); i = (unsigned int)(i + 1) )
    {
      v4 = *(char **)(*((_QWORD *)this + 3) + 24 * i + 8);
      if ( v4 )
      {
        GreDeleteFastMutex(v4);
      }
    }
    GreDeleteFastMutex(*((char **)this + 3));
  }
  *((_OWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
}
