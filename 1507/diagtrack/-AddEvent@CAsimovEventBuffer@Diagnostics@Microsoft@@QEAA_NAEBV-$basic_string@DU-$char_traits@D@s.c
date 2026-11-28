/*
 * XREFs of ?AddEvent@CAsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@W4TriggerPersistence@@@Z @ 0x180073894
 * Callers:
 *     ?Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV?$unique_ptr@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VCAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180072010 (-Write@CRingBuffer@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@AEAV-$unique_ptr@VCAsimovConsta.c)
 * Callees:
 *     ?push_back@?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@@Z @ 0x180074264 (-push_back@-$vector@V-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@V-$allocator@V.c)
 */

bool __fastcall Microsoft::Diagnostics::CAsimovEventBuffer::AddEvent(unsigned int *a1, __int64 a2, char a3)
{
  unsigned __int64 v6; // rdi
  char *v7; // rax
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v9 = a3;
  v6 = (__int64)(*((_QWORD *)a1 + 4) - *((_QWORD *)a1 + 3)) >> 5;
  if ( v6 >= *a1 || *((_QWORD *)a1 + 2) >= *((_QWORD *)a1 + 1) )
    return 0;
  std::vector<std::string>::push_back();
  *((_QWORD *)a1 + 2) += *(_QWORD *)(a2 + 16);
  v7 = &v9;
  if ( *((char *)a1 + 113) >= a3 )
    v7 = (char *)a1 + 113;
  *((_BYTE *)a1 + 113) = *v7;
  return v6 + 1 < *a1 && *((_QWORD *)a1 + 2) < *((_QWORD *)a1 + 1);
}
