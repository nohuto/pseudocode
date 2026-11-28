/*
 * XREFs of ??0read_buffer@tson@@QEAA@PEBD@Z @ 0x180226004
 * Callers:
 *     ?deserialize_data@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800FBAE4 (-deserialize_data@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXAEBUTestInfo@TestInfo_ODR_guard@@.c)
 * Callees:
 *     <none>
 */

tson::read_buffer *__fastcall tson::read_buffer::read_buffer(tson::read_buffer *this, const char *a2)
{
  unsigned __int64 v3; // r8
  const char *v4; // rax
  char v5; // dl

  *(_QWORD *)this = a2;
  *((_QWORD *)this + 1) = a2;
  *((_QWORD *)this + 2) = a2;
  *((_BYTE *)this + 24) = 0;
  if ( a2 && *a2 && a2[1] && a2[2] && a2[3] && !a2[4] && (*(_DWORD *)a2 & 0xC0C0C0C0) == 0x80408040 )
  {
    v3 = *(unsigned int *)a2;
    v4 = a2 + 5;
    v5 = *(_DWORD *)a2;
    *((_QWORD *)this + 1) = v4;
    *((_QWORD *)this + 2) = &a2[v5 & 0x3F | ((v3 & 0x3F00 | ((v3 & 0x3F0000 | (v3 >> 2) & 0xFC00000) >> 2)) >> 2)];
  }
  else
  {
    *((_BYTE *)this + 24) = 1;
  }
  return this;
}
