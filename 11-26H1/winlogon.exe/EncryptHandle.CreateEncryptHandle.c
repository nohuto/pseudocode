/*
 * XREFs of ?CreateEncryptHandle@EncryptHandle@@SAJPEAPEAV1@W4EncryptHandlerType@@@Z
 * Callers:
 *     ?Initialize@CFveAutoPtr@@QEAAKHPEAH@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall EncryptHandle::CreateEncryptHandle(_QWORD *a1, int a2)
{
  _QWORD *v3; // rbx
  _QWORD *v4; // rax
  unsigned int v5; // edi

  if ( !a2 )
  {
    v4 = operator new(80LL, (const struct std::nothrow_t *)&std::nothrow);
    v3 = v4;
    if ( v4 )
    {
      v4[9] = 0LL;
      *v4 = &InProcEncryptHandle::`vftable';
      memset_0(v4 + 1, 0, 0x40uLL);
      goto LABEL_7;
    }
    return 2147942414LL;
  }
  if ( a2 != 1 )
  {
    return 2147942414LL;
  }
  v3 = operator new(24LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v3 )
  {
    return 2147942414LL;
  }
  v3[1] = 0LL;
  *v3 = &OutOfProcEncryptHandle::`vftable';
  v3[2] = 0LL;
LABEL_7:
  v5 = (*(__int64 (__fastcall **)(_QWORD *))(*v3 + 72LL))(v3);
  if ( v5 )
  {
    (*(void (__fastcall **)(_QWORD *, __int64))(*v3 + 80LL))(v3, 1LL);
  }
  else
  {
    *a1 = v3;
  }
  return v5;
}
