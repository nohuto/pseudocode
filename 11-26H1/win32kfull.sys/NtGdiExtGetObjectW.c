/*
 * XREFs of NtGdiExtGetObjectW
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     GreExtGetObjectW
 *     memset_0
 */

__int64 __fastcall NtGdiExtGetObjectW(Gre::Base *a1, unsigned int a2, __int64 a3)
{
  unsigned int v6; // r15d
  signed int v7; // ebx
  signed int ObjectW; // eax
  unsigned int v9; // edi
  _BYTE v11[592]; // [rsp+30h] [rbp-288h] BYREF

  v6 = (unsigned int)a1 & 0x7F0000;
  memset_0(v11, 0, sizeof(v11));
  if ( a2 > 0x250 )
  {
    a2 = 592;
  }
  v7 = a2;
  if ( v6 == 0x100000 )
  {
    v7 = 16;
  }
  ObjectW = GreExtGetObjectW(a1, v7, (unsigned __int64)v11 & -(__int64)(a3 != 0));
  v9 = ObjectW;
  if ( v6 == 0x100000 && v7 >= a2 )
  {
    v7 = a2;
  }
  if ( ObjectW && a3 )
  {
    if ( v7 < ObjectW )
    {
      ObjectW = v7;
    }
    GreProbeAndWriteToUntrustedVa(a3, ObjectW, (__int64)v11, ObjectW, 2LL);
  }
  return v9;
}
