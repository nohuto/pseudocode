/*
 * XREFs of ??6?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAAAEAV01@G@Z @ 0x1804C3B8C
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x180236F78 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ??0sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@AEAV12@@Z @ 0x1804C38C8 (--0sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@AEAV12@@Z.c)
 *     ??1sentry@?$basic_ostream@GU?$char_traits@G@std@@@std@@QEAA@XZ @ 0x1804C3B50 (--1sentry@-$basic_ostream@GU-$char_traits@G@std@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::basic_ostream<unsigned short>::operator<<(__int64 a1)
{
  __int64 v1; // rdi
  unsigned int v2; // ebx
  __int64 v3; // rsi
  __int16 v4; // ax
  __int64 v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rdx
  __int16 v8; // ax
  __int64 v9; // rax
  __int64 v10; // rbx
  unsigned __int16 v11; // ax
  __int16 v12; // ax
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  char v15; // [rsp+28h] [rbp-20h]
  unsigned int v17; // [rsp+58h] [rbp+10h]

  v1 = a1;
  v2 = 0;
  v17 = 0;
  std::basic_ostream<unsigned short>::sentry::sentry((__int64)&v14, a1);
  if ( v15 )
  {
    if ( std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) > 1 )
      v3 = std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL))) - 1;
    else
      v3 = 0LL;
    v4 = std::ios_base::flags((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)));
    try
    {
      if ( (v4 & 0x1C0) == 0x40 )
      {
LABEL_12:
        v9 = std::basic_ios<unsigned short>::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
        if ( (unsigned __int16)std::basic_streambuf<unsigned short>::sputc(v9, 44LL) == 0xFFFF )
          v2 = 4;
        while ( 1 )
        {
          v17 = v2;
          if ( v2 || v3 <= 0 )
            break;
          v10 = std::basic_ios<unsigned short>::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v11 = std::basic_ios<unsigned short>::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v12 = std::basic_streambuf<unsigned short>::sputc(v10, v11);
          --v3;
          v2 = 4;
          if ( v12 != -1 )
            v2 = 0;
        }
      }
      else
      {
        while ( !v2 )
        {
          if ( v3 <= 0 )
            goto LABEL_12;
          v6 = std::basic_ios<unsigned short>::rdbuf(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v7 = (unsigned __int16)std::basic_ios<unsigned short>::fill(v1 + *(int *)(*(_QWORD *)v1 + 4LL));
          v8 = std::basic_streambuf<unsigned short>::sputc(v6, v7);
          --v3;
          v2 = 4;
          if ( v8 != -1 )
            v2 = 0;
          v17 = v2;
        }
      }
    }
    catch ( ... )
    {
      LOBYTE(v5) = 1;
      std::basic_ios<unsigned short>::setstate(a1 + *(int *)(*(_QWORD *)a1 + 4LL), 4LL, v5);
      v1 = a1;
      v2 = v17;
    }
  }
  std::ios_base::width((std::ios_base *)(v1 + *(int *)(*(_QWORD *)v1 + 4LL)), 0LL);
  std::basic_ios<unsigned short>::setstate(v1 + *(int *)(*(_QWORD *)v1 + 4LL), v2, 0LL);
  std::basic_ostream<unsigned short>::sentry::~sentry(&v14);
  return v1;
}
