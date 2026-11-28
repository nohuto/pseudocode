/*
 * XREFs of ?Skip@CEnumUICommand@@UEAAJK@Z @ 0x1802F37A0
 * Callers:
 *     ?Skip@CEnumUICommand@@W7EAAJK@Z @ 0x1802F37E0 (-Skip@CEnumUICommand@@W7EAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CEnumUICommand::Skip(CEnumUICommand *this, int a2)
{
  unsigned int *v2; // r8
  unsigned int v3; // r9d
  unsigned int v4; // eax

  v2 = (unsigned int *)*((_QWORD *)this + 4);
  if ( v2 )
    v3 = *v2;
  else
    v3 = 0;
  v4 = a2 + *((_DWORD *)this + 13);
  if ( v3 < v4 )
  {
    if ( v2 )
      v4 = *v2;
    else
      v4 = 0;
  }
  *((_DWORD *)this + 13) = v4;
  return 0LL;
}
